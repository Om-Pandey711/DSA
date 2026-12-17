class Solution {
public:
    bool Alphanumeric(char c) {
        return (c >= 'A' && c <= 'Z') ||
               (c >= 'a' && c <= 'z') ||
               (c >= '0' && c <= '9');
    }

    bool helper(string &s, int lp, int rp) {
        while (lp < rp) {
     
            if (!Alphanumeric(s[lp])) {
                lp++;
                continue;
            }
            if (!Alphanumeric(s[rp])) {
                rp--;
                continue;
            }

            if (tolower(s[lp]) != tolower(s[rp])) {
                return false;
            }

            lp++;
            rp--;
        }
        return true;
    }

    bool isPalindrome(string s) {
        return helper(s, 0, s.size() - 1);
    }
};
//new thing learned about helper function that how a function is created just to help the parameter to be settled in the main function.