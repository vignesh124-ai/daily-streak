class Solution {
public:
    string reverseVowels(string s) {
        int st = 0, end = s.length() - 1;
        string vowels = "aeiouAEIOU";

        while (st < end) {
            if (vowels.find(s[st]) == string::npos) {
                st++;
            } else if (vowels.find(s[end]) == string::npos) {
                end--;
            } else {
                swap(s[st], s[end]);
                st++;
                end--;
            }
        }

        return s;
    }
};