class Solution {
public:
    double myPow(double x, int n) {
        
        if(x == 0)
            return 0;

        // double ret = calculate(x, abs(n));
        // 因爲 n 可能 = -2^31 所以轉 abs 會 overflow

        long long N = n;
        if (N < 0) {
            x = 1.0 / x;
            N = abs(N);
        }

        return calculate(x, N);
    }

    double calculate(double x, long long n) 
    {
        if(n == 0)
            return 1;

        // 下面要繼續遞迴。
        double sub_val = calculate(x,n/2);
        if(n%2 == 1)
            return x * sub_val * sub_val;
        else 
            return sub_val * sub_val;
    }
};
