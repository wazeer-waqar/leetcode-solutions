class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        int i{}, size=nums.size();
        vector<int>s(size);
        if(k>size)
        k=k%size;
        for(int l=size-k; l<size ; l++){
        s[i]=nums[l];
        i++;
        }

        for(int l=0; l<size-k;l++){
        s[i]=nums[l];
        i++;
        }
        nums=s;
    }
};