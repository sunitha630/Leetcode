class Solution {
public:
    bool isPossibleDivide(vector<int>& nums, int k) {
        if(nums.size()%k!=0) return false;
         map<int,int>mp;
         for(int i=0;i<nums.size();i++) mp[nums[i]]++;
         int val=0,mi=mp.begin()->first;
         while(mp.size()){
            if(mp.find(mi)!=mp.end()){
                if(mp[mi]==1) mp.erase(mi);
                else mp[mi]--;
                mi++;
                val++;
                if(val==k){
                    val=0;
                    mi=mp.begin()->first;
                }
            }
            else{
                return false;
            }
            

         }
         return true; 
    }
};