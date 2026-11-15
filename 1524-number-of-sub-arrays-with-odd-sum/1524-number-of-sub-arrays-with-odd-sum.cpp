class Solution {
public:
    int numOfSubarrays(vector<int>& arr) {
        int odd = 0, even = 1;
        int parity = 0, mod = 1e9+7;
        long long res = 0;
        for(int x : arr) {
            parity ^= (x & 1);
            if(parity == 1) {
                res = (res+even) % mod;
                odd++;
            }
            else {
                res = (res+odd) % mod;
                even++;
            }
        }
        return res;
    }
};