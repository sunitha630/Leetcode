class Solution {
public:
    int kDistinct(vector<int>&nums,int k){
    map<int,int>mp;
     int l=0,r=0;
     int ans=0;
     while(l<nums.size() && r<nums.size()){
        mp[nums[r]]++;
        while(mp.size()>k){
            mp[nums[l]]--;
            if(mp[nums[l]]==0) mp.erase(nums[l]);
            l++;
        }
        
            ans+=(r-l+1);
        
        r++;
     } 
     return ans;
    }
    
    int subarraysWithKDistinct(vector<int>& nums, int k) {
        return kDistinct(nums,k)-kDistinct(nums,k-1);
    }
};