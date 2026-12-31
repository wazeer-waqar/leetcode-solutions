class Solution {
public:
    vector<int> singleNumber(vector<int>& nums) {
        vector<int> v;
        sort (nums.begin(), nums.end());
        int n=nums.size();
        int count{1};
        for(int i{}; i<n-1; i++){
            if(nums[i]==nums[i+1]){
                count++;
            }
            else{
            if(count!=2)
            v.push_back(nums[i]);
            count=1;
            }
        }
        if(nums[n-1]!=nums[n-2])
       v.push_back(nums[n-1]);
       
        return v;

    }
};