void change(vector<int> &v, unordered_map<int,int> &m, int x, int y){
    int i = m[x];
    v[i] = y;
    m.erase(x);
    m[y] = i;
}

class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n = operations.size();
        unordered_map<int,int> m;
        for (int i=0; i<nums.size(); i++){
            m[nums[i]]=i;
        }
        for (int i=0; i<n; i++){
            change(nums, m, operations[i][0], operations[i][1]);
        }
        return nums;
    }
};