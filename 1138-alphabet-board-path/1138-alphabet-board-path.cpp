class Solution {
public:
    string alphabetBoardPath(string target) {
        int n = target.size();
        int r = 0;
        int c = 0;
        string s = "";
        for(int i=0; i<n; i++){
            int x = target[i]-'a';
            int row = x/5;
            int col = x%5;
            while(r>row){
                s = s+'U';
                r--;
            }
            while(c>col){
                s = s+'L';
                c--;
            }
            while(r<row){
                s = s+'D';
                r++;
            }
            while(c<col){
                s = s+'R';
                c++;
            }
            s = s+'!';
        }
        return s;
    }
};