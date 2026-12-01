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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        // ek starting point issey pta chlta h
        ListNode* dummy = new ListNode();
        // curr node ki position track krta h kiske aage add krna h list ye
        // issey pta chlega
        ListNode* temp = dummy;
        int carry = 0;
        while (l1 != NULL || l2 != NULL || carry != 0) {
            int sum = 0;
            if (l1 != NULL) {
                sum += l1->val;
                l1 = l1->next;
            }
            if (l2 != NULL) {
                sum += l2->val;
                l2 = l2->next;
            }

            // carry add kro
            sum += carry;
            // carry handle kro if 2 dgt h toh
            carry = sum / 10;

            // new node banao or sum(unit place) add kro
            ListNode* node = new ListNode(sum % 10);

            // dummy node se link kro
            temp->next = node;
            temp = temp->next;
        }
        return dummy->next;
    }
};