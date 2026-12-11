class Solution {
public:
    int leastBricks(vector<vector<int>>& wall) {
        int m = wall.size();
        unordered_map<long long int,int> mp;
        int maxx = 0;

        for (int i=0; i<m; i++){
            int n = wall[i].size();
            long long int sum = 0;
            for (int j=0; j<n-1; j++){
                sum = sum+wall[i][j];
                mp[sum]++;
                maxx = max(maxx, mp[sum]);
            }
        }
        return m-maxx;
    }
};