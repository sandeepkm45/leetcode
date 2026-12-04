class Solution {
public:
    int maximumScore(int a, int b, int c) {
        int sum = a+b+c;
        int maxx = max(a, max(b,c));
        if(maxx>sum-maxx) return sum-maxx;
        else return sum/2;
    }
};