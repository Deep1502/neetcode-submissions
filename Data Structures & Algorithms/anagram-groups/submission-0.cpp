class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        map<vector<int>, vector<string>> mappings;
        for (int i = 0; i < strs.size(); i++) {
            vector<int> chars(26, 0);
            for (int j = 0; j < strs[i].size(); j++) {
                chars[strs[i][j] - 'a']++;
            }
            mappings[chars].push_back(strs[i]);
        }
        vector<vector<string>> result;
        for (auto i : mappings) {
            result.push_back(i.second);
        }
        return result;
    }
};
