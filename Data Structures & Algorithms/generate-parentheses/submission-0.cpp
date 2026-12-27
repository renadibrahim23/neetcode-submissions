class Solution {
private:
     void backtrack(string current, int openn,int closee, int max,vector<string> &result){

        if(current.length()==2*max){
            result.push_back(current);
            return;
        }
        if(openn<max){
            backtrack(current+"(",openn+1,closee,max,result);
        }
        if(openn>closee){
            backtrack(current+")",openn,closee+1,max,result);
        }


     }
public:
    vector<string> generateParenthesis(int n) {

        vector<string> result;

        backtrack("",0,0,n,result);
        return result;


        
        
    }
};
