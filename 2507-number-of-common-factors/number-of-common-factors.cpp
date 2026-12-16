class Solution {
public:
    int commonFactors(int a, int b) {
        int gcdCount = gcd(a, b);
        int count = 0;
        for (int i = 1; i <= gcdCount; i++) {
            if (gcdCount % i == 0) {
                count++;
            }
        }
        return count;
    }
};