class Solution {
public:
    int maxCount(vector<int>& banned, int n, int maxSum) {
        unordered_map<int,int>mp;
        for(int num:banned){
            mp[num]++;
        }
        int sum=0;
        int count=0;
        for(int i=1;i<=n;i++){
            if(mp.find(i)==mp.end()){

                if(sum+i<=maxSum){
                    sum+=i;
                    count++;
                }else{
                    break;
                }
            }
        }
        return count;
    }
};