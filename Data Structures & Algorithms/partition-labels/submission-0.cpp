class Solution {
public:
    vector<int> partitionLabels(string s) {
        vector<int> mp(26, 0); // 紀錄該字母最後出現的位置即可 PS:a == 0 
        for(int i=0 ; i<s.length() ; ++i)
        {
            mp[s[i]-'a'] = i;
        }

        vector<int> ans;
        for(int i=0 ; i<s.length() ; )
        {
            int end = mp[s[i]-'a']; // 這串字串目前的終止位置
            for(int j=i+1; j<=end ; ++j)
            {
                if(mp[s[j]-'a'] > end)
                    end = mp[s[j]-'a'];
            }
            ans.push_back(end-i+1); // 頭尾都要算 + 1
            i = end+1;
        }

        return ans;
    }
};
// 把每個字母存 hash map
// map[a] = {0,4,17};
// 代表我一定要從 1 跨到 17
// (但其實可以只紀錄該字母最後出現的位置即可)

// 然後接著就去看 1~17 裡面每個字母 x 的 map[x] 有沒有大於 17 的如果有就換掉然後持續檢查到那個數字