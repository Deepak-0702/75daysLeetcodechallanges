class Solution {
public:
    bool canPlaceFlowers(vector<int>& num, int n) {
        int sz=num.size();
        int i=0;
        while(i<sz && n>0){
            if(num[i]==0){
                if(i==0 || num[i-1]==0){
                    if(i==sz-1 || num[i+1]==0){
                        num[i]=1;
                        n--;
                    }
                }
            }
            i++;
        }
        return n==0;
    }
};