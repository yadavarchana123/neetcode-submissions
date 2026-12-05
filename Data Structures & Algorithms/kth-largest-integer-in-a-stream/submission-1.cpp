class KthLargest {
public:
    unordered_map<int,int>mp;
    vector<int> v;
    int count;
    KthLargest(int k, vector<int>& nums) {
        count = k;
        for(int x : nums) {
            mp[x]++;
            v.push_back(x);
        }
    }
    
    int add(int val) {
        v.push_back(val);
        set<int, greater<int>>s(v.begin(), v.end());
        int temp = count;
        mp[val]++;
        while(temp > 0) {
           if(temp - mp[*s.begin()] <= 0) {
            return *s.begin();
           } else{
            temp -= mp[*s.begin()];
            s.erase(s.begin());
           }
        }
        return 0;
    }
};
