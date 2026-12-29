class Solution {
public:
    int sumOfUnique(vector<int>& nums) {
        int n=nums.size();
        int sum{};
        for(int i{}; i<n; i++){
            bool check=false;
            for(int j{}; j<n; j++){
                if(nums[i]==nums[j] && i!=j)
                check=true;
            }
        if(!check)
        sum+=nums[i];
        }
        return sum;
    }
};