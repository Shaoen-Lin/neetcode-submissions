class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int groupSize) {
        
        int num = hand.size() / groupSize;
        if(num * groupSize != hand.size())
            return false;

        priority_queue<int, vector<int>, greater<int>> pq; // min_heap
        int cnt[1001] = {0};
        for(int x : hand)
        {
            if(cnt[x]==0)
                pq.push(x);

            cnt[x]++;
        }   

        for(int i=0 ; i<num ; ++i)
        { 
            int min_val = pq.top();
                
            for(int j=min_val ; j<min_val+groupSize ; ++j)
            {
                if(cnt[j] <= 0)
                    return false;

                cnt[j]--;
                
                if(cnt[j] == 0 && pq.top() != j)
                    return false;
                else if(cnt[j] == 0 && pq.top() == j) 
                    pq.pop();
                    
            }
        }
        return true;
    }
};

// 先算一組幾個人
// 每次挑出還沒有分組的，裡面最小的數字，去看他能不能 +1 +1 去找到他的組員，不行就 return false

// Time: O(n^lgn)，每個數字放在 min_heap 中要 pop 一次，如果今天有 n 個數字就 pop n 次。