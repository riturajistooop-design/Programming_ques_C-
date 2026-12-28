class Solution {
public:
    int arrangeCoins(int n) {
        long double N = n;
        long double num = (sqrt(1+8*N) - 1.00)/2.00;
        return (int)(num);
    }
};