class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        long long res=INT_MIN;
      if(abs(1LL*nums[0]*nums[1])>abs(1LL*nums[nums.size()-1])*nums[nums.size()-2]){
        res=1LL*nums[0]*nums[1];
      }
      else{
        res=1LL*nums[nums.size()-1]*nums[nums.size()-2];
      }
      if(abs(res)<abs(1LL*nums[0]*nums[nums.size()-1])){
        res=1LL*nums[0]*nums[nums.size()-1];
      }
      if(res<0){
        res=1LL*res*pow(10,5)*-1;
      }
      else{
        res=1LL*res*pow(10,5);
      }
      return res;
    }
};