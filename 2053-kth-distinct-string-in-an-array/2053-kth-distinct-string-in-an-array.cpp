class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        map <string,int> m;
        string s;
        for(auto i : arr){
            m[i]++;
        }
        int c=1;
        for (auto i : arr){
            if (m[i]==1){
                if (c==k){
                    s=s+i;
                    break;
                }
                else c++;
            }
        }
        return s;
    }
};