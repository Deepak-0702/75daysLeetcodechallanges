class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        unordered_map<int,int>freq;
        for(int num:nums){
            freq[num]++;
        }
        int dup=0;
        for(auto &p:freq){
            if(p.second>1){
                dup=p.first;
                break;
            }
        }
        int miss=0;
        int i=1;
        while(true){
            if(freq.find(i)==freq.end()){
                miss=i;
                break;
            }
            i++;
        }
        return {dup,miss};
    }
};