class Solution {
public:
    bool isIsomorphic(string s, string t) {

        int size = s.length();

        unordered_map<char, char> mp;
        unordered_map<char, int> freq;

        int idx = 0;
        while (size) {
            auto it = mp.find(s[idx]);
            if (it != mp.end()) {
                if (it->second != t[idx]) {
                    return false;
                }
            } else {
                mp.insert({s[idx], t[idx]});
                if (freq.find(t[idx]) == freq.end()) {
                    freq.insert({t[idx], 1});
                } else {
                    freq[t[idx]]++;
                }
            }
            size--;
            idx++;
        }
        for (auto& it : freq) {
            if (it.second > 1)
                return false;
        }

        return true;
    }
};
