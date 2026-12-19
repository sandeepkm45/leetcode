class Solution {
public:
    vector<int> rotateElements(vector<int>& nums, int k) {
        vector<int> v1;
        int n = nums.size();
        for(int i=0; i<n; i++){
            if(nums[i]>=0){
                v1.push_back(nums[i]);
            }
        }
        if(v1.size()==0) return nums;
        k = k%v1.size();
        reverse(v1.begin(),v1.begin()+k);
        reverse(v1.begin()+k,v1.end());
        reverse(v1.begin(),v1.end());
        int j = 0;
        for(int i=0; i<n; i++){
            if(nums[i]>=0){
                nums[i] = v1[j];
                j++;
            }
        }
        return nums;
    }
};