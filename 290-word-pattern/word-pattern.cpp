class Solution {
public:
    bool wordPattern(string pattern, string s) {
        int n = s.length() ; 
        unordered_map<char , string> m ; 
        unordered_map<string , char> t ; 
        int j=0 ; 

        for(int i=0 ; i<n ; i++) { 
            string word = "" ;
            
            while(i<n && s[i]!=' ') {
                word += s[i] ; 
                i++ ; 
            }
            if(j >= pattern.length()) {
                return false ;
            }
            if(m.find(pattern[j]) == m.end()) {
                m[pattern[j]] = word ; 
            }  
            else {
                if(m[pattern[j]] != word) {
                    return false ; 
                }
            }
            if(t.find(word) == t.end()) {
                t[word] = pattern[j] ; 

            }
            else {
                if(t[word] != pattern[j]) {
                    return false ; 
                }
            }
            j++ ;

        
        }
        if(j<pattern.length() ) {
            return false ; 
        }
        return true ;
    }
};