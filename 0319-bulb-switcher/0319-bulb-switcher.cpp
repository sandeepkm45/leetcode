class Solution {
public:
    int bulbSwitch(int n) {
        int c = 0;
        for (long long i=1; i*i<=n; i++) c++;
        return c;
    }
};