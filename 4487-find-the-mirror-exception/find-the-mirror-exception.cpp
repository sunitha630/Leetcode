class Solution {
public:
    int reverse(int n){
        int rev=0;
        while(n)
        {
            rev=rev*10+(n%10);
            n/=10;
        }
        return rev;
    }
    int findMirrorException(vector<int>& nums) {
        map<int,int>mp;
        for(int i=0;i<nums.size();i++){
            mp[nums[i]]++;
        }
        for(int i=0;i<nums.size();i++){
            int rev=reverse(nums[i]);
            if(mp.find(rev)==mp.end()){
                return nums[i];
            }
        }
        return -1;
    }
};