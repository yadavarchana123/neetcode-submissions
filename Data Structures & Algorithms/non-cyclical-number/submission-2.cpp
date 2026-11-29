class Solution {
public:
    int countDigitsLog(int n) {
        if (n == 0) return 1;
        return log10(abs(n)) + 1; 
    }
    bool isHappy(int n) {
        unordered_set<int>s;
        int sum = 0;
        while(n > 0) {
            int t = n%10;
            sum += (t*t);
            n /= 10;
        }
        if(sum == 1) {
            return true;
        } else {
            s.insert(sum);
            int count = countDigitsLog(sum);
            int temp = 0;
            while(count > 0) {
                int m = sum%10;
                temp += (m*m);
                sum /= 10;
                count --;
                if(count == 0) {
                    if(temp == 1) return true;
                    if(s.find(temp) != s.end()) return false;
                    s.insert(temp);
                    sum = temp;
                    count = countDigitsLog(temp);
                    temp = 0;
                }
            }
        }
    }
};
