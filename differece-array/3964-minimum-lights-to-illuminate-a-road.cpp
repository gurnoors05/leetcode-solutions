// Problem: Minimum Lights to Illuminate a Road
// Difficulty: medium
// URL: https://leetcode.com/problems/minimum-lights-to-illuminate-a-road/

class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
        vector<int> diff(n+1,0);
        for(int i=0;i<n;i++){
            if(lights[i]>0){
                int l=max(0,i-lights[i]);
                int r=min(n-1,i+lights[i]);
                diff[l]++;
                diff[r+1]--;
            }
        }
        vector<bool> visible(n,false);
        int curr=0;
        for(int i=0;i<n;i++){
            curr+=diff[i];
            if(curr>0){
                visible[i]=true;
            }
        }
        int ans=0;
        int i=0;
        while(i<n){
            if(visible[i]){
                i++;
                continue;
            }
            int right=min(n-1,i+1);
            ans++;
            int place=min(n-1,right+1);
            i=place+1;
        }
        return ans;
    }
};