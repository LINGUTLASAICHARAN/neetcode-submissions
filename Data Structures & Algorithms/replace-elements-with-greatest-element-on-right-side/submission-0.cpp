class Solution {
public:
    vector<int> replaceElements(vector<int>& arr) {
        int n = arr.size();
        int mxRight = arr[n-1];
        int next = arr[n-1];

        for(int i = n-2; i >= 0; i--){

            if(next > mxRight){
                mxRight = next;
            } 
            next = arr[i]; // keep track of next element because we are overwritting that element in below line
            arr[i] = mxRight;
        }
        arr[n-1] = -1;
        return arr;
    }
};