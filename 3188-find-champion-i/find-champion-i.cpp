class Solution {
public:
    int findChampion(vector<vector<int>>& grid) {
        int count{}, max{};
        int n=grid.size();
        int index{};
        for(int i{}; i<n; i++){
            count=0;
            for(int j{}; j<n ;j++){
                if(grid[i][j]==1)
                count++;
            }
            if(count>max){
            max=count;
            index=i;
            }
        }
        return index;
    }
};