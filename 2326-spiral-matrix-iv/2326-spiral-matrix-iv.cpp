/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    vector<vector<int>> spiralMatrix(int m, int n, ListNode* head) {
        vector<vector<int>> matrix(m, vector<int>(n, -1));
        int top = 0, bottom = m - 1;
        int left = 0, right = n - 1;
        ListNode* temp = head;
        while(top <= bottom && left <= right) {
            for(int i=left;i<=right;i++) {
                if(temp) {
                    matrix[top][i] = temp->val;
                    temp = temp->next;
                }
            }
            top++;
            for(int i=top;i<=bottom;i++) {
                if(temp) {
                    matrix[i][right] = temp->val;
                    temp = temp->next;
                }
            }
            right--;
            if(top <= bottom) {
                for(int i=right;i>=left;i--) {
                    if(temp) {
                        matrix[bottom][i] = temp->val;
                        temp = temp->next;
                    }
                }
                bottom--;
            }
            if(left <= right) {
                for(int i=bottom;i>=top;i--) {
                    if(temp) {
                        matrix[i][left] = temp->val;
                        temp = temp->next;
                    }
                }
                left++;
            }
        }
        return matrix;

    }
};