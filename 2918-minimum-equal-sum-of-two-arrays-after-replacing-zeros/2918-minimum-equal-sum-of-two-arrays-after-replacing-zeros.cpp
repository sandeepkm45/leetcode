class Solution {
public:
    long long minSum(vector<int>& nums1, vector<int>& nums2) {
        long long sum1 = 0;
        long long sum2 = 0;
        int z1= 0;
        int z2= 0;
        for (int i : nums1){
            sum1=sum1+i;
            if(i==0) z1++;
        }
        for (int i : nums2){
            sum2=sum2+i;
            if(i==0) z2++;
        }
        long long s1=sum1+z1;
        long long s2=sum2+z2;
        if(s1==s2) return s1;
        if(s1<s2){
            if(z1==0) return -1;
            return s2;
        }
        else {
            if(z2==0) return -1;
            return s1;
        }
    }
};