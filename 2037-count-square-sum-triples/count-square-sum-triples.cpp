class Solution {
public:
    int countTriples(int n) {
        int count{};

        for(int i{1}; i<n; i++){
            for(int j{1}; j<n; j++){
                for(int k{n}; k>1; k--){
                    int sum= (i*i) + (j*j);
                    int ans=k*k;
                    if(sum==ans)
                    count++;
                }
            }
        }
        return count;
    }
};