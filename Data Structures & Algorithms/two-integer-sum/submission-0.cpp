class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int>temp;
        vector<int>res;
        for(int i = 0; i< nums.size(); i++) {
            int t = target-nums[i];
            auto it = temp.find(t);
            if(it != temp.end()) {
                res.push_back(it->second);
                res.push_back(i);
                return res;
            }
            temp.insert({nums[i], i});
        } 
        return res;
    }
};
