class Solution {
public:
    int longestPalindrome(string s) {
        unordered_map<char, int> f;
        for (int i = 0; i < s.size(); i++) {
            f[s[i]]++;
        }
        bool hasOdd = false;
        int length = 0;
        int max_odd = 0;
        for (auto c : f) {
            if (c.second % 2 == 0) {
                length += c.second;
            } else {
                length += c.second - 1;
                hasOdd = true;
            }
        }

        return hasOdd ? length + 1 : length;
    }
};