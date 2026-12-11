class Solution {
public:
    int maxOperations(vector<int>& nums, int k) {
        int n = nums.size();
        int count = 0;
        map <int,int> mp;

        for (int i=0; i<n; i++){
            int x = k-nums[i];
            if (mp[x]>0){
                count++;
                mp[x]--;
            }
            else{
                mp[nums[i]]++;
            }
        }
        return count;
    }
};