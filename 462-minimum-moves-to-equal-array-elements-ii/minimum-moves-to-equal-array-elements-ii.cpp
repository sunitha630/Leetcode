class Solution {
public:
    int minMoves2(vector<int>& nums) {
        sort(nums.begin(),nums.end());
       int sum=0;
       int left=0,right=nums.size()-1;
       while(left<right){
        sum+=nums[right]-nums[left];
        left++;
        right--;
       }
       return sum;
    
    }
};