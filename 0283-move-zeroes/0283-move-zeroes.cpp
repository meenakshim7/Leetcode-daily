class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int lt=0;
        for(int rt=0;rt<nums.size();rt++) {
            if(nums[rt] != 0) {
                swap(nums[lt], nums[rt]);
                lt++;
            }
        }
    }
};