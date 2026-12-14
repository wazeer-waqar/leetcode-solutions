class Solution {
public:
    int sumOfSquares(vector<int>& nums) {
       int n=nums.size(),sum{};
    //    sort(nums.begin() , nums.end());
       for(int i{}; i<n ; i++){
        if(n%(i+1)==0){
            int temp=nums[i]*nums[i];
            sum=sum+temp;
        }
       }
       return sum;
    }
};