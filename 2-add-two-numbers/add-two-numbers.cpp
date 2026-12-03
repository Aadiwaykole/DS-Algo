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

        // Create a dummy node
        ListNode* dummy = new ListNode(-1);

        // Pointer to build the answer
        ListNode* curr = dummy;

        // Initially, carry is zero
        int carry = 0;

        // Traverse both lists
        while (l1 != nullptr || l2 != nullptr || carry != 0) {

            int sum = carry;

            // Add first list digit
            if (l1 != nullptr) {
                sum += l1->val;
                l1 = l1->next;
            }

            // Add second list digit
            if (l2 != nullptr) {
                sum += l2->val;
                l2 = l2->next;
            }

            // Extract the digit
            int digit = sum % 10;

            // Calculate carry
            carry = sum / 10;

            // Create and attach new node
            curr->next = new ListNode(digit);
            curr = curr->next;
        }

        // Return actual answer, excluding dummy
        return dummy->next;
    }
};
