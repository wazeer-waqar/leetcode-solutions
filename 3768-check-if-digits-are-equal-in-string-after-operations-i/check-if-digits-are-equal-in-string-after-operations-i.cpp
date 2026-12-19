class Solution {
public:
    bool hasSameDigits(string s) {
    string str;
    
    while(str.length()!=2){
        str="";
    for(int i{};i<s.length()-1; i++){
        int w=(((s[i]-48)+(s[i+1]-48))%10);
        str+=to_string(w);
    }
    s=str;
    }
    
    return str[0]==str[1];
    }
};