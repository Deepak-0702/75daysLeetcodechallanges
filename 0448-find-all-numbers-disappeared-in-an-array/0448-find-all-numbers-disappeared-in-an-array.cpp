class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        unordered_map<int,int>freq;
        for(int num:nums){
            freq[num]++;
        }
        int idx=1;
        vector<int>ans;
        while(idx<=nums.size()){
            if(freq.find(idx)==freq.end()){
                ans.push_back(idx);
            }
            idx++;
        }
        return ans;
    }
};