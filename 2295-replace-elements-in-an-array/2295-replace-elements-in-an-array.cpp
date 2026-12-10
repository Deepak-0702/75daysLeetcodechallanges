class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& ope) {
        unordered_map<int,int>mp;
        for(int i=0;i<nums.size();i++){
            mp[nums[i]]=i;
        }
        for(auto &p:ope){
            int a=p[0];
            int b=p[1];
            int idx=mp[a];
            nums[idx]=b;
            mp.erase(a);
            mp[b]=idx;
        }
        return nums;
    }
};