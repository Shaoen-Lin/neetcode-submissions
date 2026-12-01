class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {

        int n = gas.size();
        
        vector<int> balances;
        int total=0;        // 為了後面做檢查
        
        int start=0; // 從 0 開始問可不可以當 start
        int curr_tank=0;    

        for(int i=0 ; i<n ; ++i)
        {
            // 代表在第 i 個加油站加油，並開往下一站後的淨油量變化。
            balances.push_back(gas[i]-cost[i]);

            if(curr_tank + balances[i] < 0)
            {
                start = i+1;
                curr_tank=0;
            }
            else 
                curr_tank = curr_tank + balances[i];

            total += balances[i];
        }

        // 總油量 < 總消耗 -> 肯定跑不完
        if(total < 0)
            return -1;
        else 
            return start;
    }
};

// balance = {2-2, 3-2, 4-4, 1-1} = {0, 1, 0, 0}
// balance = {2-2, 3-3, 1-2} = {0, 0, -1}

// balance = {8-6, 2-5, 8-6, 5-6} = {2, -3, 2, -1}
        // = {5-6, 8-5, 2-6, 8-6} = {-1, 3, -4, 2}