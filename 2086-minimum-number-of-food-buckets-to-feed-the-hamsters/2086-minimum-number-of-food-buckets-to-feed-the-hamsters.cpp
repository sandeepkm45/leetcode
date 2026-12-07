class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        int c = 0;

        for(int i=0; i<n; i++){
            if(hamsters[i] == 'H'){
                if(i>0 && hamsters[i-1] == '#'){
                    continue;
                }
                else if(i+1<n && hamsters[i+1] == '.'){
                    hamsters[i+1] = '#';
                    c++;
                }
                else if(i>0 && hamsters[i-1] == '.'){
                    hamsters[i-1] = '#';
                    c++;
                }
                else{
                    return -1;
                }
            }
        }
        return c;
    }
};