class Solution {
public:
    int arrayPairSum(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int count{};
        for(int i{}; i<nums.size();i+=2){
            if(nums[i]<nums[i+1]){
                count+=nums[i];
            }
            else
            count+=nums[i+1];
        }
        return count;
    }
};