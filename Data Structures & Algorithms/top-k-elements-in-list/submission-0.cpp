class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> mp;
        for(int n:nums){
            mp[n]++;
        }
        vector<pair<int,int>> freq;
        for(const auto& i:mp){
            freq.push_back({i.first,i.second});
        }
        sort(freq.begin(), freq.end(),
     [](const auto& a, const auto& b) {
         return a.second > b.second;
     });
     vector<int> result;

for (int i = 0; i < k; i++) {
    result.push_back(freq[i].first);
}
 return result;
    }
};
