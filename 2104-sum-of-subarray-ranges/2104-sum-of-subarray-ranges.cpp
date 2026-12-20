class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        long long sum = 0;
        for (int i=0; i<n; i++){
            int maxx = INT_MIN;
            int minn = INT_MAX;
            for (int j=i; j<n; j++){
                maxx = max(maxx, nums[j]);
                minn = min(minn, nums[j]);
                sum = sum + (long long)maxx-minn;
            }
        }
        return sum;
    }
};