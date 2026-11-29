class Solution {
public:
    bool isAlphaNum(char c) {
        return (c >= 'a' && c <= 'z') || 
            (c >= 'A' && c <= 'Z') || 
            (c >= '0' && c <= '9');
    }
    bool isPalindrome(string s) {
        string t, r;
        for(auto c : s) {
            if(isAlphaNum(c)){
                t +=tolower(c);
            }
        }
        r = t;
        reverse(t.begin(), t.end());
        return r==t;
    }
};
