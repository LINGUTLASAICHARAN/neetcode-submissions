class Solution {
public:
    bool isSubsequence(string s, string t) {
        int i = 0;

        // traverse over t , move the pointer on s
        for(auto x : t){
            if(x == s[i]) {
                i++;
            }
        }
        /*
            finally if all the characters in s are found the pointer pos will be just outide s
        */ 
        return i == s.size();
    }
};