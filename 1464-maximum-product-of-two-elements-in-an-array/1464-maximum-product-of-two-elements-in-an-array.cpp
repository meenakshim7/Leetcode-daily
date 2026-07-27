class Solution {
public:
    int maxProduct(vector<int>& nums) {
        if(nums.size() < 2) {
            return nums[0];
        } 
        sort(nums.begin(), nums.end());
        int prod = (nums[nums.size()-1]-1) * (nums[nums.size()-2]-1);
        return prod;
    }
};