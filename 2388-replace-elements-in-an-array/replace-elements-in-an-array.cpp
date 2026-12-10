class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        map<int, int> mpp;

        for(int i=0; i<nums.size(); i++){
            mpp[nums[i]]= i;
        }

        for(int i=0; i<operations.size(); i++){
            int x= operations[i][0];
            int y= operations[i][1];

            int idx= mpp[x];

            nums[idx]=y;

            mpp.erase(x);
            mpp[y]=idx;
        }
        return nums;
    }
};