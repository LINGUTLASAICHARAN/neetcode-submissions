class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        map<int, int> mp;
        for(auto it : nums) {
            if(mp.count(it) == 1) return true;

            mp[it] = 1;
        }
        
        return false;
    }
};