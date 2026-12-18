class Solution {
public:
    string minimizeStringValue(string s) {
        int n = s.size();
        int count = 0;
        map<char,int> m;
        vector<char> v;
        for(char c='a'; c<='z'; c++){
            m[c] = 0;
        }
        for(int i=0; i<n; i++){
            if(s[i]=='?'){
                count++;
            }
            else{
                m[s[i]]++;
            }
        }
        for(int i=0; i<count; i++){
            int minn = INT_MAX;
            char x;
            for(auto it : m){
                if(it.second<minn){
                    minn = it.second;
                    x = it.first;
                }
            }
            v.push_back(x);
            m[x]++;
        }
        sort(v.begin(),v.end());
        int j = 0;
        for(int i=0; i<n; i++){
            if(s[i]=='?'){
                s[i] = v[j];
                j++;
            }
        }
        return s;
    }
};