class Solution {
public:
    int timeRequiredToBuy(vector<int>& tickets, int k) {
        queue<pair<int,int>>q;
        for(int i=0;i<tickets.size();i++){
            q.push({tickets[i],i});
        }
        int time=0;
        while(!q.empty()){
            auto fr=q.front();
            q.pop();
            fr.first--;
            time++;
            if(fr.first==0 && fr.second==k){
                return time;
            }
            if(fr.first>0){
                q.push(fr);
            }
            
        }
        return time;
    }
};