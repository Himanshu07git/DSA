class Solution {
public:
    int minLights(vector<int>& lights) {
        int n= lights.size();
        vector<int> diff(n+1, 0);
        
        for(int i=0; i<n; i++){
            if(lights[i]>0){
                int a= max(0, i-lights[i]);
                int b= min(n-1, i+lights[i]);

                diff[a]++;
                diff[b+1]--;
            }
        }
        int sum = 0, cnt = 0, ans = 0;

        // Find consecutive dark segments
        for(int i = 0; i < n; i++) {
            sum += diff[i];

            if(sum == 0) {
                cnt++;
            }
            else {
                ans += (cnt + 2) / 3;
                cnt = 0;
            }
        }

        ans += (cnt + 2) / 3;

        return ans;
    }
};