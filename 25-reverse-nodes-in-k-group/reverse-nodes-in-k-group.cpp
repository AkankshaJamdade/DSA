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
    ListNode* reverseKGroup(ListNode* head, int k) {
        
      if (head == NULL || k <= 1) {
        return head;
    }

    ListNode* dummy = new ListNode(-1);
    dummy->next = head;

    ListNode* prevGroup = dummy;

    while (true) {

        // Find the kth node of the current group
        ListNode* kth = prevGroup;

        for (int i = 0; i < k; i++) {
            kth = kth->next;

            if (kth == NULL) {
                return dummy->next;
            }
        }

        // Save the node after this group
        ListNode* nextGroup = kth->next;

        // Reverse current group
        ListNode* prev = nextGroup;
        ListNode* curr = prevGroup->next;

        while (curr != nextGroup) {
            ListNode* fut = curr->next;
            curr->next = prev;
            prev = curr;
            curr = fut;
        }

        // Connect previous group to reversed group
        ListNode* groupStart = prevGroup->next;
        prevGroup->next = kth;

        // groupStart is now the tail
        prevGroup = groupStart;
    }

    return dummy->next;
}
};