class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long int minn = LLONG_MAX;
        long long int n = nums.size();
        int x = 0;
        long long int sum1 = 0;
        long long int sum2 = 0;
        for (int i=0; i<n; i++){
            sum2 = sum2+nums[i];
        }
        for (int i=0; i<n; i++){
            sum1 = sum1+nums[i];
            sum2 = sum2-nums[i];
            long long int avg1 = sum1/(i+1);
            long long int avg2 = 0;
            if (i!=n-1){
                avg2 = sum2/(n-i-1);
            }
            if (minn>abs(avg1-avg2)){
                minn = abs(avg1-avg2);
                x = i;
            }
        }
        return x;
    }
};