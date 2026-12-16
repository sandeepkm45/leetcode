class Solution {
public:
    int secondHighest(string s) {
        int n = s.size();
        int max1 = -1;
        int max2 = -1;
        for(int i=0; i<n; i++){
            if(s[i]>='0' && s[i]<='9'){
                int x = s[i]-'0';
                if(x>max1){
                    max2 = max1;
                    max1 = x;
                }
                else if(x>max2 && x!=max1){
                    max2 = x;
                }
            }
        }
        return max2;
    }
};