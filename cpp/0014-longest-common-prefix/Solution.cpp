class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        string ans = strs[0];

        for (int i = 1; i < strs.size(); i++) {
            int j = 0;
            for (j = 0; j < min(ans.size(), strs[i].size()); j++) {
                if (ans[j] != strs[i][j]) {
                    break;
                }
            }
            ans = strs[i].substr(0, j);
        }

        return ans;
    }
};