// Problem: Number of Islands
// Difficulty: medium
// URL: https://leetcode.com/problems/number-of-islands/

class Solution {
public:
    vector<vector<int>> directions={{-1,0},{0,1},{1,0},{0,-1}};
    int numIslands(vector<vector<char>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
        int count=0;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]=='1'){
                    grid[i][j]='0';
                    dfs(grid,i,j);
                    count++;
                }
            }
        }
        return count;
    }
    void dfs(vector<vector<char>>& grid,int i,int j){
        int n=grid.size();
        int m=grid[0].size();
        for(auto& dir:directions){
            int new_i=i+dir[0];
            int new_j=j+dir[1];
            if(new_i >= 0 && new_i < n && new_j >= 0 && new_j < m && grid[new_i][new_j]=='1'){
                grid[new_i][new_j]='0';
                dfs(grid,new_i,new_j);
            }
        }
    }
};