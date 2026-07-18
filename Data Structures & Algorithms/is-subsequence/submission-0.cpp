class Solution {
public:
    bool isSubsequence(string s, string t) {
        int a = s.size();
        int p = 0;

        // traverse all the elements of t, as long as the pointer p is inside the string s
        for(int i = 0; i < t.size() && p < s.size(); i ++){
            if(t[i] == s[p]){
                p++;
            }
        }

    // if all the elements are matched then the pointer p will be at index the size of s    
    return p == s.size(); 

    }
};