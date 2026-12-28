class Solution {
public:
    int alternateDigitSum(int n) {
    string s = to_string(n);
    int sum{};
    int a=1;
    for(int i{}; i<s.size(); i++){
        int f=s[i] - '0'; 
        sum+= (a*f);
        a*=-1;
     }
     return sum;
    }
};
