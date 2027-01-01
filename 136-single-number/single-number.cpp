class Solution {
public:
    int singleNumber(vector<int>& nums) {
        bool check;
        int n=nums.size();
        sort(nums.begin() , nums.end());
        for(int i{}; i<n; i++){
            check=true;
            for(int j{}; j<n; j++){
                if(nums[i]==nums[j] && i!=j){
                 check=false;
                 break;
                }
            }
            if(check)
            return nums[i];
        }
        return 1;
    }
};