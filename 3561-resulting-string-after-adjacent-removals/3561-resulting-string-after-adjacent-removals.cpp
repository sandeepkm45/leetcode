class Solution {
public:
    string resultingString(string s) {
        string ans = "";
        for(int i=0; i<s.size(); i++){
            if(!ans.empty()){
                int x = abs(ans.back()-s[i]);
                if(x==1 || x==25) ans.pop_back();
                else ans.push_back(s[i]);
            }
            else ans.push_back(s[i]);
        }
        return ans;
    }
};