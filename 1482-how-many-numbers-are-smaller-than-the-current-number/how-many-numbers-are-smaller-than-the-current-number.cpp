class Solution {
public:
    vector<int> smallerNumbersThanCurrent(vector<int>& nums) {
        int p=nums.size();
        vector<int>ans(p);
        for(int i{};i<p;i++){
            int count{};
            for(int j{}; j<p; j++){
                if(nums[i]>nums[j])
                count++;
        }
        ans[i]=count;
        }
        return ans;
    }
};