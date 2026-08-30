class Solution {
public:
    int minimumDeletions(vector<int>& nums) {
    int n = nums.size();
    int mnidx = 0, mxidx = 0;
    for(int i=0;i<n;i++) {
        if(nums[i] < nums[mnidx]){
            mnidx = i;
        }
        if(nums[i] > nums[mxidx]) {
            mxidx = i;
        }
    }
    int lo = min(mnidx, mxidx), hi = max(mnidx, mxidx);
    int front = hi+1;
    int back = n-lo;
    int both = lo+1+(n-hi);
    return min({front, back, both});
}
};