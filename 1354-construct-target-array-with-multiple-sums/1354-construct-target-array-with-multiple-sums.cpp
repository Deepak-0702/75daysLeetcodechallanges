class Solution {
public:
    bool isPossible(vector<int>& target) {
        int n=target.size();
        priority_queue<long long>pq;
        long long sum=0;
        for(int num:target){
            pq.push(num);
            sum+=num;
        }
        
        while(true){
            long long maxi=pq.top();
            pq.pop();
            long long rem=sum-maxi;
            if(maxi==1){
                return true;
            }
            if(rem==0 || maxi<=rem){
                return false;
            }
            long long prev=maxi%rem;
            if(prev==0){
                prev=rem;
            }
            sum=rem+prev;
            pq.push(prev);
        }
       
    }
};

