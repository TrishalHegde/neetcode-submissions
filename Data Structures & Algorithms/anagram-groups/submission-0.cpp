class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>> mp;
        for(const auto& s:strs){
            string Cstr=s;
            sort(Cstr.begin(),Cstr.end());
            mp[Cstr].push_back(s);
        }
        vector<vector<string>> result;
        for(auto& s:mp){
            result.push_back(s.second);
        }
        return result;
    }
};
