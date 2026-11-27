class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        
        int carry=1;
        for(int i=digits.size()-1 ; i>=0 ; --i)
        {
            int tmp = digits[i]+carry;
            
            carry = tmp / 10;
            digits[i] = tmp % 10;

            // 優化
            if(carry == 0)
                return digits;
        }

        // 其實只有全為 9 才可能會造成多一位數變成 100..00
        // 利用這點專為他設計一個 O(1) 的做法
        digits[0] = 1;
        digits.push_back(0);
        
        // 下面這樣是 O(n)
        // if(carry == 1)
        // {   
        //     digits.insert(digits.begin(), carry);
        // }
        return digits;
    }
};

