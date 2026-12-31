class Solution {
public:
    int firstUniqChar(string s) {
        int n=s.size();
        for(int i{};i<n; i++){
            bool check=false;
            for(int j{}; j<n; j++){
                if(s[i]==s[j] && i!=j){
                check= true;
                break;
                }
          }
            if(!check)
            return i;
        }
        return -1;
    }
};
