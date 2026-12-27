class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {

        vector<pair<int,double>>times;

        for(int i=0;i<position.size();i++){
            double time= (double)(target-position[i])/speed[i];
            times.push_back({position[i],time});
        }
        sort(times.begin(), times.end(), [](const pair<int, double>& a, const pair<int, double>& b) {
        return a.first > b.first;
    });

        double lastTime=0.0;
        int fleets=0;
        for(int i=0;i<position.size();i++){
            if(times[i].second>lastTime){
                fleets++;
                lastTime=times[i].second;
            }
        }


        return fleets;



        



        
    }
};
