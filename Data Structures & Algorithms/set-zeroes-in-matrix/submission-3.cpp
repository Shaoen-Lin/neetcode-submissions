class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        
        int n = matrix.size();
        int m = matrix[0].size();

        bool firstRow = false;
        bool firstCol = false;
        for(int i=0 ; i<n ; ++i)
        {
            if(matrix[i][0] == 0)
            {
                firstRow = true;
            }
        }
        for(int j=0 ; j<m ; ++j)
        {
            if(matrix[0][j] == 0)
            {
                firstCol = true;
            }
        }

        // 不跑 row 和 col == 0 的情況，避免 matrix[0][0] 被污染成 0 了！
        for(int i=1 ; i<n ; ++i)
        {
            for(int j=1 ; j<m ; ++j)
            {
                if(matrix[i][j] == 0)
                {
                    matrix[i][0] = 0;
                    matrix[0][j] = 0;
                }
            }
        }

        for(int i=1 ; i<n ; ++i)
        {
            for(int j=1 ; j<m ; ++j)
            {
                if(matrix[i][0] == 0 || matrix[0][j] == 0)
                {
                    matrix[i][j] = 0;
                }
            }
        }

        if(firstRow == true)
        {
            for(int i=0 ; i<n ; ++i)
            {
                matrix[i][0] = 0;
            }
        }

        if(firstCol == true)
        {
            for(int j=0 ; j<m ; ++j)
            {
                matrix[0][j] = 0;
            }
        }
    }
};

// 如果 i 和 j 找到 0 那就標記 matrix[0][j] 和 matrix[i][0]
// 為什麼挑這個做法沒問題只要是因為，如果 matrix[0][j] 和 matrix[i][0] 原本就是 0 的話
// 那條原本就該設成 0，所以不會造成誤殺的問題。

// 唯一的問題就會是假設 matrix[i][j] == 0 
// 然後 matrix[i][0] == 0 和 matrix[0][j] == 0 的情況會漏殺
// 因為第一行和第一列會不知道該不該不清成 0 
// 所以一開始要先去 traverse 第一行和列來另外知道，該不該變成 0 

// 注意一個情形：1
// 