class Solution {
public:
    vector<int> finalPrices(vector<int>& prices) {
        vector<int>dis;
        for(int i=0;i<prices.size();i++){
            int mini=prices[i];
            for(int j=i+1;j<prices.size();j++){
                if(prices[j]<=prices[i]){
                    mini=prices[i]-prices[j];
                    break;
                }
            }
            dis.push_back(mini);
        }
        return dis;
    }
};