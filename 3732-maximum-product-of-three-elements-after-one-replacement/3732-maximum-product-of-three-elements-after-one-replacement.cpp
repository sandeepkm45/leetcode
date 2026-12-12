class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        long long int max1 = 0;
        long long int max2 = 0;

        for (int i=0; i<n; i++){
            long long int x = abs(nums[i]);
            if (x>=max1){
                max2 = max1;
                max1 = x;
            }
            else if (x>max2){
                max2 = x;
            }
        }
        return max1*max2*100000;
    }
};