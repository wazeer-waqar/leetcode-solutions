class Solution {
public:
    int findPermutationDifference(string s, string t) {
        int count{}, temp{};
        for(int i{}; i<s.length();i++){
            for(int j{}; j<t.length(); j++){
                if(s[i]==t[j]){
                    temp=i-j;
                    if(temp<0){
                        temp=(-1)*temp;
                    }
                    count+=temp;
                    break;
                }
            }
        }
        return count;
    }
};