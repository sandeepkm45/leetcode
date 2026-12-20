class Solution {
public:
    int countTriplets(vector<int>& arr) {
        int n = arr.size();
        int c = 0;
        for (int i=0; i<n; i++){
            int x = 0;
            for (int k=i; k<n; k++){
                x = x^arr[k];
                if (x==0){
                    c=c+(k-i);
                }
            }
        }
        return c;
    }
};