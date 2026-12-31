// Problem: Find Center of Star Graph
// Difficulty: easy
// URL: https://leetcode.com/problems/find-center-of-star-graph/

class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n=edges.size();
        vector<int> indegree(n+1,0);
        for(auto& e:edges){
            indegree[e[0]-1]++;
            indegree[e[1]-1]++;
        }
        for(auto& e:edges){
            if(indegree[e[0]-1]==n){
                return e[0];
            }
            if(indegree[e[1]-1]==n){
                return e[1];
            }
        }
        return 0;
    }
};