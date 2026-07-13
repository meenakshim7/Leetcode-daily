/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
        struct ListNode *lista = headA;
        struct ListNode *listb = headB;
        while(lista != listb) {
            lista = (lista != NULL) ? lista->next : headB;
            listb = (listb != NULL) ? listb->next : headA;
        }
        return lista;
    }
};