class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int>numbers;
        for(string c:tokens){
            if(c!="+"&&c!="-"&&c!="*"&&c!="/"){
                numbers.push(stoi(c));
            }
            else{
                int num1=numbers.top();
                numbers.pop();
                int num2=numbers.top();
                numbers.pop();
                if(c=="-"){
                    
                   
                    numbers.push(num2-num1);
                }
                else if(c=="+"){
                   
                    
                    numbers.push(num2+num1);
                }
                else if(c=="*"){
                    
                    
                    numbers.push(num2*num1);
                }
                else{
                   
                    
                    numbers.push(num2/num1);
                }
            }
        }
        return numbers.top();
     
        
    }
};
