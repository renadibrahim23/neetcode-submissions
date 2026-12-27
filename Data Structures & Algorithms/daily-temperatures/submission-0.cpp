class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {

       vector<int>result(temperatures.size(),0);
       stack<pair<int,int>>stackk;

       for(int i=0;i<temperatures.size();i++){
        int t=temperatures[i];

        while(!stackk.empty()&&t>stackk.top().first){

            auto pair=stackk.top();

            stackk.pop();

            result[pair.second]=i-pair.second;


        }
        stackk.push({t,i});
       }

       return result;




        

        
        
    }
};
