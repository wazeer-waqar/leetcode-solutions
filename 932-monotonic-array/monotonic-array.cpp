class Solution {
public:
    bool isMonotonic(vector<int>& nums) {
        int count{}, size=nums.size();
        for(int i{}; i<size-1; i++){
            if(nums[i]>=nums[i+1]){
            count++;
        }
        else 
        break;
        }
       
        if(count==size-1)
        return true;
        
         count=0;
        for(int i{}; i<size-1; i++){
            if(nums[i]<=nums[i+1]){
            count++;
        }
        else 
        break;
        }
        if(count==size-1)
        return true;
        return 0;
    }
};