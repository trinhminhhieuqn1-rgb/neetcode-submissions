class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> count;
        for (int num : nums) {
            count[num]++;
        }
        
        vector<pair<int, int>> freqPairs;
        for (auto& pair : count) {
            freqPairs.push_back({pair.second, pair.first});
        }
        
        sort(freqPairs.rbegin(), freqPairs.rend());
        
        vector<int> result;
        for (int i = 0; i < k; i++) {
            result.push_back(freqPairs[i].second);
        }
        
        return result;
    }
};