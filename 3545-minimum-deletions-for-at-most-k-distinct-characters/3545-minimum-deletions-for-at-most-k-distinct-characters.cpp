class Solution {
public:
    int minDeletion(string s, int k) {
        map <char, int> m;
        for (int i=0; i<s.size(); i++){
            m[s[i]]++;
        }
        priority_queue<int, vector<int>, greater<int>> pq;
        for (auto x : m){
            pq.push(x.second);
        }
        int c = 0;
        while (pq.size()>k){
            c = c+pq.top();
            pq.pop();
        }
        return c;
    }
};