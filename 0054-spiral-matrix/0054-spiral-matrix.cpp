class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        int r=matrix.size(), c=matrix[0].size();
        int top=0, bottom=r-1;
        int left=0, right=c-1;
        vector<int>res;;
        while(top<=bottom && left<=right) {
            for(int i=left;i<=right;i++) {
                res.push_back(matrix[top][i]);
            }
            top++;
            for(int i=top;i<=bottom;i++) {
                res.push_back(matrix[i][right]);
            }
            right--;
            if(top <= bottom) {
                for(int k=right;k>=left;k--) {
                    res.push_back(matrix[bottom][k]);
                }
                bottom--;
            }
            if(left <= right) {
                for(int k=bottom;k>=top;k--) {
                    res.push_back(matrix[k][left]);
                }
                left++;
            }
        }
        return res;
    }
};