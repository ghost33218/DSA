class Solution {
public:
    string findLongestWord(string s, vector<string>& dict) {
        string ans = "" ; 
        int maximum = 0 ;

        for(int i=0 ; i<dict.size() ; i++) {
            int k=0 ; 
            int j=0 ;
            string st = dict[i] ; 
            while(k<s.length() && j<dict[i].length()) {
               if(dict[i][j] == s[k]) {
                    k++ ; 
                    j++ ; 
                 }
               else {
                     k++;
               }     
            }
            if(j == dict[i].size()) {
               if(st.length() == ans.length() ) {
                if(st < ans) {
                    ans = st ; 
                }
               }
               if(st.length() > ans.length()) {
                ans = st ; 
               }

            }
        }
        return ans ;
        
    }
};