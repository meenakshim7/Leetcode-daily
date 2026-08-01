class Solution {
public:
    bool predictTheWinner(vector<int>& nums) {
        int len = nums.size();
        vector<vector<int>> dp(len, vector<int>(len,0));
        for(int i=0;i<len;i++) {
            dp[i][i] = nums[i];
        }
        for(int l=2;l<=len;l++) {
            for(int i=0;i<=len-l;i++){
                int j = i+l-1;
                dp[i][j] = max(nums[i]-dp[i+1][j], nums[j]-dp[i][j-1]);
            }
        }
        return dp[0][len-1] >= 0;
    }
};