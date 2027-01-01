class Solution {
public:
    long long appealSum(string s) {
         long long ans=0;
         int n=s.size();
         map<char,long long>mp;
        for(int i=0;i<s.size();i++){
            if(mp.find(s[i])!=mp.end()) {
                ans+=(n-i)*(i-mp[s[i]]);
            }else{
                ans+=(i+1)*(n-i);
            }
            mp[s[i]]=i;
        }
        return ans;
    }
};