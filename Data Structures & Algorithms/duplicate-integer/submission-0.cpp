class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_set<int>s;
        for(auto x : nums) {
            auto it = s.find(x);
            if(it != s.end()) {
                return true;
            }
            s.insert(x);
        }
        return false;
    }
};