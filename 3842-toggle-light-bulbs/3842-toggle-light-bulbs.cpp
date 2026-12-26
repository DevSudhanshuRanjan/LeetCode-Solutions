class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> bulb(100,0);
        for(int i = 0; i < bulbs.size(); i++){
            if(bulb[bulbs[i]-1] == 0) bulb[bulbs[i]-1] = 1;            
            else bulb[bulbs[i]-1] = 0;            
        }
        vector<int> res;
        for(int i = 0; i < bulb.size(); i++ ){
            if(bulb[i] == 1) res.push_back(i+1);
        }
        return res;
    }
};