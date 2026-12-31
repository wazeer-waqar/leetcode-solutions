class Solution {
public:
    int singleNumber(vector<int>& nums) {
        sort (nums.begin(), nums.end());
        int n=nums.size();
        int count{1};
        for(int i{}; i<n-1; i++){
            if(nums[i]==nums[i+1]){
                count++;
            }
            else{
            if(count!=3)
            return nums[i];
            count=1;
            }
        }
        return nums[n-1];
    }
};