// Problem: Flood Fill
// Difficulty: easy
// URL: https://leetcode.com/problems/flood-fill/

class Solution {
public:
    vector<vector<int>> directions={{-1,0},{0,-1},{1,0},{0,1}};
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        if (image[sr][sc] == color) return image;
        solve(image,sr,sc,image[sr][sc],color);
        return image;
    }
    void solve(vector<vector<int>>& grid, int i, int j,int oldColor,int newcolor){
        int n=grid.size();
        int m=grid[0].size();
        
        if(i<0 || i>=n || j<0 || j>=m || grid[i][j]!=oldColor){
            return;
        }
        grid[i][j]=newcolor;
        for(auto& dir:directions){
            int new_i=i+dir[0];
            int new_j=j+dir[1];
            solve(grid,new_i,new_j,oldColor,newcolor);
        }

    }
};