class Solution {
public:
    int minFlipsMonoIncr(string s) {
        int n=s.size();
      vector<int>prefix(n);
      vector<int>suffix(n);
      for(int i=0;i<n;i++){
        if(s[i]=='0'){
            if(i>0){
                prefix[i]=prefix[i-1]+1;
            }
            else{
                prefix[i]=1;
            }
        }
        else{
             if(i>0){
                prefix[i]=prefix[i-1];
            }
            else{
                prefix[i]=0;
            }
        }
      }
      for(int i=n-1;i>=0;i--){
        if(s[i]=='1'){
            if(i<n-1){
                suffix[i]=suffix[i+1]+1;
            }
            else{
                suffix[i]=1;
            }
        
        }
        else{
            if(i<n-1){
                suffix[i]=suffix[i+1];
            }
            else{
                suffix[i]=0;
            }
        }
      }
 
      int res=INT_MAX;
      for(int i=0;i<n;i++){
        int sum=0;
        sum+=(i+1)-prefix[i];
        sum+=(n-i-1)-suffix[i];
        res=min(res,sum);
      }
      return res;
    }
};