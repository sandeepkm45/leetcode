class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        map <int, int> m;
        vector <int> v;
        int n = nums.size();
        for (int i=1; i<=n; i++){
            m[i]=0;
        }
        for (int i=0; i<n; i++){
            m[nums[i]]++;
        }
        for(auto &i : m){
            if(i.second==0) v.push_back(i.first);
        }
        return v;
    }
};