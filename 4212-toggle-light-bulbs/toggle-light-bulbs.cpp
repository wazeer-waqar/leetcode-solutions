class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n=bulbs.size();
        vector<int> ans;
        int c{};
        int h{};
        sort(bulbs.begin() , bulbs.end());
        for(int i{}; i<n; i+=h){
        int count{};
        h=0;
        for(int j{i}; j<n; j++){
            if(bulbs[i]==bulbs[j]){
                count++;
                h++;
            }
        }
        if(count%2==1){
            ans.push_back(bulbs[i]);
            c++;
        }
        }
        return ans;
    }
};
