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
    ListNode* oddEvenList(ListNode* head) {

        if (head == NULL || head->next == NULL) {
            return head;
        }

        ListNode* oH = head;
        ListNode* eH = head->next;
        ListNode* evenH = head->next;

        while (eH != NULL && eH->next != NULL) {
            oH->next = eH->next;
            oH = oH->next;

            eH->next = oH->next;
            eH = eH->next;
        }

        oH->next = evenH;

        return head;
    }
};