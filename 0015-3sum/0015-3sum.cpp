class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int n=nums.size();
        vector<vector<int>>ans;
        sort(nums.begin(),nums.end());
        for(int i=0;i<n;i++){
            if(i>0 && nums[i]==nums[i-1])continue;
            int j=i+1, r=n-1;
            while(j<r){
                int sum=nums[i]+nums[j]+nums[r];
                if(sum<0)j++;
                else if(sum>0)r--;
                else{
                    ans.push_back({nums[i],nums[j],nums[r]});
                    j++;
                    r--;
                    while(j<r && nums[j]==nums[j-1])j++;
                    while(j<r && nums[r]==nums[r+1])r--;
                }
            }
        }
        return ans;
    }
};