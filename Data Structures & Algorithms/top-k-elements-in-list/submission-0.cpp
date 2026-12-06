class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> freq ;
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>> >pq;
        for(auto n: nums){
            freq[n]++;
        }
        for(auto entry : freq){
            pq.push({entry.second,entry.first});

            if(pq.size()>k){
                pq.pop();
            }
        }
         vector<int> res(k);
         for(int i = k-1 ; i>=0 ; i--){
            res[i]=pq.top().second;
            pq.pop();
         }

   

    return res;
    }
};
