class Solution {
public:
    int elevatorRequests(int n, vector<int>& requests) {
        int s=0;
        s+=requests[0];
        for(int i=1;i<requests.size();i++){
            s+=abs(requests[i-1]-requests[i]);
        }
        return s;
    }
};