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
    ListNode* rotateRight(ListNode* head, int k) {
         if (head == nullptr) {
            return head;
        }

        // Step 2: Find length and original tail
        int len = 0;
        ListNode* cur = head;
        ListNode* oldTail = nullptr;

        while (cur != nullptr) {
            len++;
            oldTail = cur;
            cur = cur->next;
        }

        // Step 3: Remove unnecessary rotations
        k = k % len;

        if (k == 0) {
            return head;
        }

        // Step 4: Find the new tail
        ListNode* newTail = head;

        for (int i = 1; i < len - k; i++) {
            newTail = newTail->next;
        }

        // Step 5: Store the new head
        ListNode* newHead = newTail->next;

        // Step 6: Connect old tail to original head
        oldTail->next = head;

        // Step 7: Break the list at the new tail
        newTail->next = nullptr;

        return newHead;
    }
};