class Solution {
public:
    vector<int> smallerNumbersThanCurrent(vector<int>& nums) {
        int p=nums.size();
        int i{};
        int count{};
        vector<int>ans(p);
            for(int j{}; j<p; j++){
                if(nums[i]>nums[j] && j!=i)
                count++;
                if(j==(p-1)){
                    j=-1;
                    ans[i]=count;
                    count=0;
                    i+=1;
                    if(i==p)
                    j=p;
                }
        }
        
        return ans;
    }
};