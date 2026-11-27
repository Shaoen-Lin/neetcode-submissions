class Solution {
private:


public:
    void rotate(vector<vector<int>>& matrix) {
        int l = 0;              // left
        int r = matrix.size()-1;  // right
        int t = 0;              // top
        int b = matrix.size()-1;  // buttom

        while(l<r)
        {
            int n = r-l;  // 注意這樣才會縮小

            for(int i=0 ; i<n ; ++i)
            {
                // 逆時針去換 這樣就可以只要存 top left
                int tmp = matrix[t][l+i];

                matrix[t][l+i] = matrix[b-i][l];
                matrix[b-i][l] = matrix[b][r-i];
                matrix[b][r-i] = matrix[t+i][r];
                matrix[t+i][r] = tmp;
            }

            l++;
            r--;
            t++;
            b--;
        }
    }
};
