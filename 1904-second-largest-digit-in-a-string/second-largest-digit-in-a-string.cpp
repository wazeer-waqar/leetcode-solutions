class Solution {
public:
    int secondHighest(string s) {
        int n=s.size();
        int max1{47};
        int max2{47};
        sort(s.begin() , s.end());
        for(int i{}; i<n ;i++){
            if((s[i]-1+1) <58 && (s[i]+1-1)>=48){
                if((s[i]+1-1)>max1){
                    max2=max1;
                    max1=(s[i]+1-1);
                }
            }
        }
        return max2-48;
    }
};