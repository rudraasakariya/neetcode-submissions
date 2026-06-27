class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map <int , int> freq;

        for(int n: nums){
            freq[n]++;
        }

        vector<pair<int,int>> entries;
        entries.reserve(freq.size());

        for(auto const& [key, value]: freq){
            entries.emplace_back(key,value);
        }

        sort(entries.begin(), entries.end(),
             [](auto& a, auto& b) { return a.second > b.second; });

        vector<int> result;
        for(int i = 0; i < k; i++){
            result.push_back(entries[i].first);
        }

        return result;
    }
};
