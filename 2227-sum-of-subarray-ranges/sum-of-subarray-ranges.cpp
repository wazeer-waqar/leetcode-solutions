class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long sum{};
        for(int i{}; i<nums.size(); i++){
            int max1{nums[i]}, min1{nums[i]};
            for(int j{i}; j<nums.size(); j++){
                 max1 = max(max1, nums[j]);
                 min1= min(min1, nums[j]);
            
            sum+=(max1-min1);
            }
        }
        return sum;
    }
};