class Solution {
public:
    int jump(vector<int>& nums) {

        if(nums.size() == 1)
            return 0;
        
        int cnt=0;
        for(int i=0 ; i<nums.size()-1 ;)
        {
            if(i+nums[i] >= nums.size()-1)
                return ++cnt;
            
            int potent_add = i;
            int potent_val = 0;
            for(int j=i+1; j<=i+nums[i] ; ++j)
            {
                if(potent_val < j+nums[j])
                {
                    potent_add = j;
                    potent_val = j+nums[j];
                }
            }
            i = potent_add;
            // cout << i << endl;
            cnt++;
        }
    }
};

// Greedy 從頭往後走，對每一格 i 去看他能走到的位置 j，找能走到的 j+nums[j] 最大的下一格。

// 2 4 5 3 1 1 1 1 0

// 2 -> 4 -> 5 -> 1

// 2 -> 4 -> 3 -> 1 -> 1