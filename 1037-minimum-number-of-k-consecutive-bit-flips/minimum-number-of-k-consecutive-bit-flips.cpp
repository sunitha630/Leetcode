class Solution {
public:
    int minKBitFlips(vector<int>& nums, int k) {
       vector<int>ls(nums.size()+1);
     int count=0;
      int ans=0;
      for(int i=0;i<nums.size();i++){
        if((i+k)<=nums.size()){
        count+=ls[i];
        if((nums[i]+count)%2==0){
           count++;
           ans++;
           ls[i+k]=-1;
        }
        }
        else{
            count+=ls[i];
            if((nums[i]+count)%2==0){
                return -1;
            }
        }
      }
    
      return ans;
    }
};