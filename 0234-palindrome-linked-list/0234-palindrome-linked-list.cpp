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
struct ListNode *reverse(ListNode *head) {
    struct ListNode *prev = NULL;
    struct ListNode *curr = head;
    struct ListNode *nex = NULL;
    while(curr != NULL) {
        nex = curr->next;
        curr->next = prev; 
        prev = curr;
        curr = nex;
    }
    return prev;
}
    bool isPalindrome(ListNode* head) {
        struct ListNode *slow = head;
        struct ListNode *fast = head;
        while(fast->next != NULL && fast->next->next != NULL) {
            slow = slow->next;
            fast = fast->next->next;
        }
        struct ListNode *revhead = reverse(slow->next);
        while(revhead != NULL) {
            if(revhead->val != head->val) {
                return false;
            }
            revhead = revhead->next;
            head = head->next;
        }
        return true;
    }
};