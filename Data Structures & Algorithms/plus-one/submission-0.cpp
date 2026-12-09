class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        vector<int>res;
        long digit = digits[0];
        for(int i = 1; i < digits.size() ; i++) {
            digit = digit*10 + digits[i];
        }
        digit += 1;
        while(digit) {
            res.push_back(digit%10);
            digit /= 10;
        }
        reverse(res.begin(), res.end());
        return res;
    }
};
