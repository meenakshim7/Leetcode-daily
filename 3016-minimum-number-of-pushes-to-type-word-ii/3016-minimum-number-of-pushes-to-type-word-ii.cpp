class Solution {
public:
    int minimumPushes(string word) {
        vector<int> freq(26,0);
        for(char ch : word) {
            freq[ch - 'a']++;
        }
        sort(freq.begin(), freq.end());
        int mn = 0;
        for(int i=25,cnt=0;i>=0;i--) {
            int curr = 25 - i;
            if(curr%8 == 0)
                cnt++;

            mn += freq[i] * cnt;
        }
        return mn;
    }
};