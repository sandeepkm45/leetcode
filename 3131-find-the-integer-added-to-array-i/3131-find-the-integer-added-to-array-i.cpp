class Solution {
public:
    int addedInteger(vector<int>& nums1, vector<int>& nums2) {
        int n=nums1.size();
        int s1=0;
        int s2=0;
        for (int i : nums1){
            s1=s1+i;
        }
        for (int i : nums2){
            s2=s2+i;
        }
        return (s2-s1)/n;
    }
};