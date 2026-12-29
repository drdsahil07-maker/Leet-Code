
class Solution {
public:
    bool is_palindrome(const string &s, int left, int right) {
        while (left < right) {
            if (s[left++] != s[right--]) return false;
        }
        return true;
    }
    string longestPalindrome(string s) {
        if (s.size() <= 1) return s;
        int start = 0, max_len = 1;

        for (int i = 0; i < s.size(); i++) {
            for (int j = i + max_len; j < s.size(); j++) {
                if (is_palindrome(s, i, j)) {
                    max_len = j - i + 1;
                    start = i;
                }
            }
        }
        return s.substr(start, max_len);
    }
};