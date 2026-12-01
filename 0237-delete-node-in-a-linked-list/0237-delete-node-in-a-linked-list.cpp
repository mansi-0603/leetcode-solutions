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
    void deleteNode(ListNode* node) {
        //copying in the org memory location only
        // this will copy the val means 4-5-6-7 => will become 4-6-6-7
        node->val = node->next->val;

        // it will remove that duplicate value => 4-6-7
        node->next = node->next->next;
    }
};