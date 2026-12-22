class Solution {
public:
    bool isVowel(char c) {
        return c == 'a' || c == 'e' || c == 'o' ||
               c == 'i' || c == 'u';
    }

    string reverseVowels(string s) {
        int l = 0;
        int r = s.length() - 1;

        while(l < r) {
            if(!isVowel(tolower(s[l]))) {
                l++;
            }
            else if(!isVowel(tolower(s[r]))) {
                r--;
            }
            else {
                swap(s[l], s[r]);
                l++;
                r--;
            }
        }

        return s;
    }
};