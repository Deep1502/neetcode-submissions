class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        int min_size = INT_MAX;
        for (auto s : strs) {
            min_size = min(min_size, (int)s.size());
        }
        string answer = "";
        for (int i = 0; i < min_size; i++) {
            bool match = true;
            for (int j = 1; j < strs.size(); j++) {
                if (strs[j][i] != strs[0][i]) {
                    match = false;
                    break;
                }
            }
            if (!match) {
                break;
            }
            answer += strs[0][i];
        }
        return answer;
    }
};