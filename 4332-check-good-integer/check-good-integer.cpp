class Solution {
public:
    bool checkGoodInteger(int n) {
        int sum{}, sqsum{};
        while(n>0){
            int rem=n%10;
            sum+=rem;
            sqsum+=(rem*rem);
            n/=10;
        }
        if((sqsum-sum)>=50)
        return true;

        return false;
    }
};