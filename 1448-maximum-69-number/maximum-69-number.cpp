class Solution {
public:
    int maximum69Number (int num) {
        int max=num;
        string s=to_string(num);
        for(int i{}; i<s.size(); i++){
            if(s[i]=='9')
            s[i]='6';
            else
            s[i]='9';

            if(stoi(s) > max)
            max=stoi(s);

            if(s[i]=='9')
            s[i]='6';
            else
            s[i]='9';
        }
        return max;
        
    }
};