class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        set<int> s;

        for(auto it : nums){
            if(s.contains(it)) return true;

            s.insert(it);
        }

        return false;
    }
};