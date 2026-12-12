class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int n=nums.size();
        long long maxi=LLONG_MIN;
        long long num=1e5;

        maxi=max(maxi,num*nums[0]*nums[1]);
        maxi=max(maxi,num*nums[n-1]*nums[n-2]);

        maxi=max(maxi,-num*nums[0]*nums[n-1]);
        maxi=max(maxi,-num*nums[1]*nums[0]);

        return maxi;
    }
};