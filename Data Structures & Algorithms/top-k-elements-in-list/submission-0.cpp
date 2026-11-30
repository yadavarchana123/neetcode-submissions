class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int>mp; priority_queue<pair<int,int>>q;
        vector<int>res;
        for(auto x : nums) {
            mp[x]++ ;
        }
        for(auto x : mp) {
            q.push({x.second, x.first});
        }
        while(!q.empty() && k > 0){
            k--;
            pair<int,int> p = q.top();
            q.pop();
            res.push_back(p.second);
        }
        return res;
    }
};
