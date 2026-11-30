class Solution {
public:
    int calPoints(vector<string>& operations) {
        
        stack <int> s ; 
        int n = operations.size() ;
        for(int i=0 ; i<n ; i++) {
            if(operations[i] == "C") {
                s.pop() ;
            }
            else if(operations[i]=="D"){
                int x = s.top() * 2 ; 
                s.push(x) ;
            }
            else if(operations[i]=="+") {
                int t = s.top() ;
                s.pop() ; 
                int l = t + s.top() ;
                s.push(t) ; 
                s.push(l) ; 

            }
            else {
                int t = stoi(operations[i]); 
                s.push(t) ; 
            }
        }
        int sum  = 0;
        while(!s.empty()) {
          sum+=s.top() ;
          s.pop() ; 
        }
        return sum ; 
    }
};