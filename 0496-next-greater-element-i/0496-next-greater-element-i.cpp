class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        int n = nums2.size();
        vector<int> v;
        for(int i : nums1){
            int j=0;
            int flag=0;
            while(nums2[j]!=i) j++;
            
            for(int k=j+1; k<n; k++){
                if(nums2[k]>i){
                    v.push_back(nums2[k]);
                    flag=1;
                    break;
                }
            }
            if(flag==0) v.push_back(-1);
        }
        return v;
    }
};