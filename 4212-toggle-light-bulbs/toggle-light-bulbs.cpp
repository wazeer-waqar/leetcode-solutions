class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n=bulbs.size();
        vector<int> ans;
        int count{};
        sort(bulbs.begin() , bulbs.end());
        for(int i{}; i<n; i+=count){
        count=0;
        for(int j{i};j<n && bulbs[i]==bulbs[j]; j++){
                count++;
        }
        if(count%2==1){
            ans.push_back(bulbs[i]);
        }
        }
        return ans;
    }
};
