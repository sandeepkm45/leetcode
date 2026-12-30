class Solution {
public:
    bool find132pattern(vector<int>& nums) {
        int n = nums.size();
        stack<int> s;
        int x = INT_MIN;
        for(int i=n-1; i>=0; i--){
            if(nums[i]<x) return true;
            while(!s.empty() && nums[i]>s.top()){
                x=s.top();
                s.pop();
            }
            s.push(nums[i]);
        }
        return false;
    }
};