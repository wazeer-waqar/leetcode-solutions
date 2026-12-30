class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int count{};
        bool check=false;
        int n=arr.size();

        for(int i{}; i<n; i++){
            check = false;
            for(int j{}; j<n ;j++){
                if(arr[i]==arr[j] && i!=j){
                    check=true;
                    break;
                }
            }
            if(check!=true){
                count++;
                if(count==k)
                return arr[i];
            }
        }
        return "";
    }
};