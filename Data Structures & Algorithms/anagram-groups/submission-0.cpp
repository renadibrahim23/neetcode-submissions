class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>>resMap;
        for(auto &s:strs){
            vector<int>count(26,0);
            string sortedStr=s;
            sort(sortedStr.begin(),sortedStr.end());
            resMap[sortedStr].push_back(s);



    
        }
        vector<vector<string>>result;
        for(auto &pair:resMap){
            result.push_back(pair.second);
        }
        return result;

    
        
    }
};
