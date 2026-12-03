class Solution {
public:
    vector<int> addToArrayForm(vector<int>& num, int k) {
        int n = num.size();
        int c = 0;
        for (int i=n-1; i>=0; i--){
            int s=num[i]+k%10+c;
            k=k/10;
            num[i]=s%10;
            c=s/10;
        }
        vector<int> v;
        while (k>0){
            int s=k%10+c;
            v.push_back(s%10);
            c=s/10;
            k=k/10;
        }
        if (c>0) v.push_back(c);
        reverse(v.begin(), v.end());
        v.insert(v.end(), num.begin(), num.end());
        return v;
    }
};