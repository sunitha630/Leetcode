class Solution {
public:
    int findMaxLength(vector<int>& nums) {
       int sum=0;
       int ma=0;
       map<int,int>mp;
       for(int i=0;i<nums.size();i++){
        if(nums[i]==0){
            sum+=1;
        }
        else{
            sum-=1;
        }
        if(sum==0){
            ma=max(ma,i+1);
        }
        else if(mp.find(sum)==mp.end()){
            mp[sum]=i;
        }
        else{
            ma=max(ma,i-mp[sum]);
        }
       } 
       return ma;
    }
};