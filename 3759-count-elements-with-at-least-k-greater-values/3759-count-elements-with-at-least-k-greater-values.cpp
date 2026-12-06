class Solution {
public:
    int countElements(vector<int>& nums, int k) {
        sort(nums.begin(), nums.end());
        int c = 0;
        int n = nums.size();
        if(k == 0) return n;
        if(k >= n) return 0;
        int x = nums[n-k];
        for(int i=0; i<n; i++){
            if(nums[i] < x) c++;
            else break;
        }
        return c;
    }
};