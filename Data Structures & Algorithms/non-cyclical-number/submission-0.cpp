class Solution {
public:
    bool isHappy(int n) {
        unordered_set<int> record;

        while(n != 1)
        {
            n = check(n);
            
            if(record.count(n))
                return false;

            record.insert(n);
        }
        return true;
    }

    int check(int x)
    {
        int ret = 0;
        while(x>0)
        {
            int digit = x % 10;
            x /= 10;

            ret += digit * digit;
        }
        return ret;
    }
};
