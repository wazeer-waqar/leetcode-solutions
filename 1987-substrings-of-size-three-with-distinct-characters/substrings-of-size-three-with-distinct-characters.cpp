class Solution {
public:
    int countGoodSubstrings(string s) {
        int count{};
        int n=s.size();
        bool check =true;
        for(int i{}; i<n-2; i++){
             check =true;
        if(s[i]==s[i+1]){
            check=false;
        }
        else if(s[i]==s[i+2]){
            check=false;
        }else if(s[i+1]==s[i+2]){
            check=false;
        }
        else
        ;

        if(check)
        count++;
        }
        return count;
    }
};