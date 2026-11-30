class Solution {
public:
    string removeOuterParentheses(string st) {
        stack<char> s ;
        int n = st.length() ;
        string ans="" ;

        for(int i=0 ; i<n ; i++) {
            if(s.empty()) {  
                int t = ans.length()-1 ; 
                if(t>=0) {
                ans.erase(t,1) ;
                }
            }
            else {
                ans+=st[i] ;
            }
            if(st[i] == '(') {
                s.push('(') ;
                
            }
            else {
                s.pop() ;
            }
        }
        ans.erase(ans.length()-1) ; 
        return ans ; 
    }

};