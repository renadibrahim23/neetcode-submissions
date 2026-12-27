class Solution {
public:
    bool isValid(string s) {
        stack<char>open;
        unordered_map<char,char>parenth={
            {')','('},
            {'}','{'},
            {']','['},
        };
        for(const auto&c:s){
            if(parenth.find(c)!=parenth.end()){
                if(open.empty()){
                    return false;
                }
                if(open.top()!=parenth[c]){
                    
                    return false;
                }
                open.pop();
                
            }
            else{
                open.push(c);
            }
        }
        return open.empty();

    
        
        
    }
};
