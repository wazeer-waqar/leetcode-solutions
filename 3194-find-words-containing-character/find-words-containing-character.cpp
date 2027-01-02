class Solution {
public:
    vector<int> findWordsContaining(vector<string>& words, char x) {
        vector<int> ans;
        for(int i{}; i<words.size(); i++){
            bool check=false;
            for(int j{}; j<words[i].size(); j++){
                if(words[i][j]==x){
                    check=true;
                    break;
                }
            }
            if(check)
            ans.push_back(i);
        }
        return ans;
    }
};