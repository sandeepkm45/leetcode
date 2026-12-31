class Solution {
public:
    int rob(vector<int>& nums) {
        int n=nums.size();
        int sum1=0;
        int sum2=0;
        for(int i=0; i<n; i++){
            int x=max(sum1+nums[i],sum2);
            sum1=sum2;
            sum2=x;
        }
        return sum2;
    }
};