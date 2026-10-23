class Solution {
public:
    int minOperations(vector<int>& nums) {
        int n = nums.size(), ans = INT_MAX;
        int z = find(nums.begin(), nums.end(), 0) - nums.begin();
        for(int d : {1, -1}) {
            bool ok = true;
            for(int i=1;i<n;i++) {
                int a = (z+(i-1)*d+n) % n;
                int b = (z+i*d+n) % n;
                if(nums[a] > nums[b]) {
                    ok = false;
                }
            }
            if(ok) {
                if(d == 1) {
                    ans = min({ans, z, n-z+2});
                }
                else {
                    ans = min({ans, z+2, n-z});
                }
            }
        }
        return ans == INT_MAX ? -1 : ans;
    }
};