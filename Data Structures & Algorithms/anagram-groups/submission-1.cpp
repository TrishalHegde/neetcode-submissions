class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>> mp;
        for(const auto& s:strs){
            vector<int> count(26,0);
            for(char c:s){
                count[c-'a']++;
            }
            string key = "";

    for(int i : count) {               // Loop 3: each frequency
        key += to_string(i) + "#";
    }

    mp[key].push_back(s);
        }
        vector<vector<string>> result;
        for(auto& s:mp){
            result.push_back(s.second);
        }
        return result;
    }
};
