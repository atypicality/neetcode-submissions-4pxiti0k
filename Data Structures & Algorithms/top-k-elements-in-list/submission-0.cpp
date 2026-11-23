class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> freq;
        for(int i = 0; i < nums.size(); ++i)
            ++freq[nums[i]];
        
        vector<vector<int>> vals;
        vector<int> answer;
        vals.resize(10000);
        for(auto itr = freq.begin(); itr != freq.end(); ++itr)
        {
            vals[itr->second].push_back(itr->first);
        }

        for(int i = vals.size() - 1; i >= 0 && answer.size() < k; --i)
        {
            for(int val : vals[i]) {
                answer.push_back(val);
                if(answer.size() == k) break;
            }
        }
        return answer;
    }   
};
