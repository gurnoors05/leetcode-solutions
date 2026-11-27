// Problem: Frog Jump
// Difficulty: hard
// URL: https://leetcode.com/problems/frog-jump/

class Solution {
public:
    int t[2001][2001];
    bool canCross(vector<int>& stones) {
        if(stones[1]!=1){
            return false;
        }
        unordered_map<int,int> mp;
        for(int i=0;i<stones.size();i++){
            mp[stones[i]]=i;
        }
        memset(t, -1, sizeof(t));
        return solve(stones,mp,0,0);
    }
    bool solve(vector<int>& stones,unordered_map<int,int> &mp,int currIdx,int prevJump){
        if(currIdx==stones.size()-1){
            return true;
        }
        if(t[currIdx][prevJump] != -1)
            return t[currIdx][prevJump];
        bool result=false;
        for(int nextJump=prevJump-1;nextJump<=prevJump+1;nextJump++){
            if(nextJump>0){
                int nextStone=stones[currIdx]+nextJump;
                if(mp.find(nextStone)!=mp.end()){
                    result = result || solve(stones,mp,mp[nextStone],nextJump);
                }
            }
        }
        return t[currIdx][prevJump]=result;
    }
};