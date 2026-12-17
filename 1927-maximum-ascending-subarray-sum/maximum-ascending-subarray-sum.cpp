class Solution {
public:
    int maxAscendingSum(vector<int>& nums) {
        int sum{}; 
        // int sum2{};
        int c{};
        int n=nums.size();
        for(int i{1}; i<n; i++){
            if(nums[i]>nums[i-1]){
                nums[c]+=nums[i];
            }
            else{
            if(sum<nums[c])
            sum=nums[c];
            c=i;
            // i--;
            }
        }      
        if(nums[c]>sum)
        return nums[c];
        else
        return sum;
    }
    
};