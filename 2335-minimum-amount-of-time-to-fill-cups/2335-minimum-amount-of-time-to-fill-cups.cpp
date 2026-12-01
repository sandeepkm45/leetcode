class Solution {
public:
    int fillCups(vector<int>& amount) {
        int n = amount[0]+amount[1]+amount[2];
        int maxx = max(amount[0], max(amount[1], amount[2]));
        return max(maxx, (n+1)/2);
    }
};