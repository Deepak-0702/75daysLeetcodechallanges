class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        if(n==1) return 0;
        long long sum=0;
        for(int num:nums){
            sum+=num;
        }
        vector<int>ans;
        long long a=0;
        long long b,c;
        for(int i=0;i<n;i++){
            a+=nums[i];
            b=sum-a;
            long long avg1=a/(i+1);
            long long avg2=(i==n-1)? 0:b/(n-i-1);
            c=abs(avg1-avg2);
            ans.push_back(c);
        }
        int mini=INT_MAX;
        int idx=0;
        for(int i=0;i<ans.size();i++){
            if(ans[i]<mini){
                mini=ans[i];
                idx=i;
            }
        }
        return idx;
    }
};