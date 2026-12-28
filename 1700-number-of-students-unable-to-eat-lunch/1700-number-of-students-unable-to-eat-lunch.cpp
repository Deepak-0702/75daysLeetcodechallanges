class Solution {
public:
    int countStudents(vector<int>& students, vector<int>& sandwiches) {
        queue<int>q;
        for(int x:students){
            q.push(x);
        }
        int count=0;
        int i=0;
        while(!q.empty()){
            if(q.front()==sandwiches[i]){
                q.pop();
                i++;
                count=0;
            }
            else{
                int x=q.front();
                q.pop();
                q.push(x);
                count++;
            }
            if(count==q.size()){
                return q.size();
            }
        }
        return 0;

    }
};