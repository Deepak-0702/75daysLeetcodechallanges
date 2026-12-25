class Solution {
public:
    vector<int> smallerNumbersThanCurrent(vector<int>& nums) {
        vector<int>temp=nums;
        sort(temp.begin(),temp.end());
        vector<int>ans;
        for(int i=0;i<nums.size();i++){
            int idx=lower_bound(temp.begin(),temp.end(),nums[i])-temp.begin();
            ans.push_back(idx);
        }
        return ans;
    }
};