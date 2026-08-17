class Solution {
public:
    vector<vector<int>> ans;

    void dfs(vector<int> &arr, vector<int> &comb, int target, int idx){

        if(target == 0){
            ans.emplace_back(comb);
            return;
        }

        if(idx >= arr.size() || target < 0)
        {
            return;
        }
        if(target-arr[idx] >= 0)
        {
            comb.emplace_back(arr[idx]);
            dfs(arr,comb,target-arr[idx],idx);
            comb.pop_back();

        }
        dfs(arr,comb,target,idx+1);
        return;
    }
    vector<vector<int>> combinationSum(vector<int>& arr, int target) 
    {
        sort(arr.begin(),arr.end());
        vector<int> comb;
        int idx = 0;
        dfs(arr,comb,target,idx);
        return ans;
    }
};