class Solution {
public:
    vector<int> replaceElements(vector<int>& arr) {
        int n = arr.size();

        int mxRight = -1;

        vector<int> ans(n);

        for(int i = n-1; i>=0; i--){
            
            // mxRight contains suffixMax (maximum element right of element at i)
            ans[i] = mxRight;

            // update mxRight to take current element into consideration
            mxRight = max(mxRight, arr[i]);
        }

        return ans;
    }
};