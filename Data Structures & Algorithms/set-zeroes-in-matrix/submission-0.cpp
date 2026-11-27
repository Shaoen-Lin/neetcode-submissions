#include <cstring>

class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        int n = matrix.size();
        int m = matrix[0].size();

        bool row[n];
        bool col[m];

        memset(row, 0, sizeof(row));
        memset(col, 0, sizeof(col));

        for(int i=0 ; i<n ; ++i)
        {
            for(int j=0 ; j<m ; ++j)
            {
                if(matrix[i][j] == 0)
                {
                    row[i] = 1;
                    col[j] = 1;
                }
            }
        }

        for(int i=0 ; i<n ; ++i)
        {
            for(int j=0 ; j<m ; ++j)
            {
                if(row[i] == 1 || col[j] == 1)
                {
                    matrix[i][j] = 0;
                }
            }
        }
    }
};

// 這題解法
// 1. 暴力法就是遇到一個 0 就去 traverse 他在的 row 和 col 改成 0 
// 2. 第一次遍歷去找 0，標記他在的 row 和 col，最後一起改，只是這樣 Space 就是 O(n)，因為 row 和 col 需要開大小 n 的陣列去紀錄

// 所以要如何不去開 row 和 col 去標記呢？ -> sol 2 
// 3. 如果 i 和 j 找到 0 那就標記 matrix[0][j] 和 matrix[i][0]