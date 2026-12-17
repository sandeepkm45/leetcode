class Solution {
public:
    int halveArray(vector<int>& nums) {
        int n = nums.size();
        priority_queue<double> pq;
        double sum = 0;
        int c = 0;
        for(int i=0; i<n; i++){
            sum = sum+nums[i];
            pq.push(nums[i]);
        }
        double s = sum;
        while(s>sum/2.0){
            double maxx = pq.top();
            pq.pop();
            maxx = maxx/2.0;
            s = s-maxx;
            pq.push(maxx);
            c++;
        }
        return c;
    }
};