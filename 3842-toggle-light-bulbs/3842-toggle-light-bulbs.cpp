class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<bool>vis(101,false);
        for(int x:bulbs){
            vis[x]=!vis[x];
        }
        vector<int>ans;
        for(int i=0;i<=100;i++){
            if(vis[i]){
                ans.push_back(i);
            }
        }
        return ans;
    }
};