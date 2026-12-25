class Solution {
public:
    int maxArea(vector<int>& height) {
        int i=0,j=height.size()-1;
        int ma=0;
        while(i<=j){
            int l=min(height[i],height[j]);
            int a=l*(j-i);
            ma=max(ma,a);
            if(height[i]<height[j]){
                i++;
            }
            else if(height[i]>= height[j]){
                j--;
            }
        }
        return ma;
    }
};