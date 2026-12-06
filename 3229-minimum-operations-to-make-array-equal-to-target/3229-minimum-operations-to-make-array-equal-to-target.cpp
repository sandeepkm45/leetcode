class Solution {
public:
    long long minimumOperations(vector<int>& nums, vector<int>& target) {
        long long ans = 0;
        long long prev = 0;
        for (int i=0; i<nums.size(); i++){
            long long curr = target[i]-nums[i];
            ans = ans+abs(curr-prev);
            prev = curr;
        }
        ans = ans+abs(prev);
        return ans/2;
    }
};