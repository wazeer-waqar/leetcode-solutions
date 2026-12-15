class Solution {
public:
    bool threeFibonacciSum(int n) {
        int x{}, y{1},z{1};
        while(z<=n){
            if((x+y+z)==n)
            return true;
        int temp=z;
        z=z+y;
        x=y;
        y=temp;          
        }
        return false;
    }
};