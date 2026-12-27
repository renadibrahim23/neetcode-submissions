class Solution {
public:
    bool isValid(string s) {
        stack <char>open;
        unordered_map<char,char>closed={
            {')','('},
            {'}','{'},
            {']','['},

        };
        for(const auto &c:s){
            if(closed.find(c)!=closed.end()){
                
                if(open.empty()){
                    return false;
                }
                if(open.top()!=closed[c]){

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
