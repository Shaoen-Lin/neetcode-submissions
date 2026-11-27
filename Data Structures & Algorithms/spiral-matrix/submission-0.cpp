class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        
        int l = 0;
        int r = matrix[0].size()-1;
        int t = 0; 
        int b = matrix.size()-1;

        vector<int> ans;
        while(l <= r && t <= b) 
        // 等於時也要做，因為不一定是個正方形，有可能會是長方形。
        {
            int n = r-l; // 意味著每條邊都不會跑到該邊最後一個 element
            int m = b-t;

            // 特殊情況 1：只剩下一條 Row
            if(t == b)
            {
                for(int i=l; i<=r; ++i)
                    ans.push_back(matrix[t][i]);
                break;
            }

            // 特殊情況 2：只剩下一條 Column
            if(l == r)
            {
                for(int i=t; i<=b; ++i)
                    ans.push_back(matrix[i][l]);
                break;
            }

            for(int i=0; i<n ; ++i)
                ans.push_back(matrix[t][l+i]);

            for(int i=0; i<m ; ++i)
                ans.push_back(matrix[t+i][r]);

            for(int i=0; i<n ; ++i)
                ans.push_back(matrix[b][r-i]);

            for(int i=0; i<m ; ++i) // n-1 避免跑回第一格
                ans.push_back(matrix[b-i][l]);

            l++;
            r--;
            t++;
            b--;
        }
        return ans;
    }
};
