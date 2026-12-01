class Solution {
public:
    int sumBase(int n, int k) {
        int result = 0;
    int place = 1;

    while (n > 0) {
        int rem = n % k;
        result = result + rem * place;
        place = place * 10;
        n = n / k;
    }

    int sum=0;
    while(result){
        sum+=(result%10);
        result/=10;
    }
    return sum;
    }
};