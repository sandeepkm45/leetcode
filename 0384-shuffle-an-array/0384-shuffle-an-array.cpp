class Solution {
public:
    vector<int> vec;

    Solution(vector<int>& nums) {
        vec = nums;
    }
    
    vector<int> reset() {
        return vec;
    }
    
    vector<int> shuffle() {
        vector<int> v = vec;
        int n = v.size();

        for(int i=n-1; i>0; i--){
            int j = rand()%(i+1);
            swap(v[i], v[j]);
        }
        return v;
    }
};

/**
 * Your Solution object will be instantiated and called as such:
 * Solution* obj = new Solution(nums);
 * vector<int> param_1 = obj->reset();
 * vector<int> param_2 = obj->shuffle();
 */