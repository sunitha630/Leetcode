class Solution {
public:
    int sumOfSquares(int num){
        int sum=0;
        while(num){
            int digit=num%10;
            sum+=digit*digit;
            num/=10;
        }
        return sum;
    }
    bool isHappy(int n) {
        while(n!=1 && n!=4){
            int sum=sumOfSquares(n);
            n=sum;
        }
        if(n==1) return true;
        return false;
    }
};