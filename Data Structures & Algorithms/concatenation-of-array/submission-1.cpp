class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        vector<int> ans(2 * n, 0);
        int n = nums.size();
        for ( int i = 0; i < n; i++){
            ans[i] = ans[i+n] = nums[i];
        }

        return ans;
    }
};