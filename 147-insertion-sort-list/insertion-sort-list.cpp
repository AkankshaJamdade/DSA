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
    ListNode* insertionSortList(ListNode* head) {
        //save in a list and sort
        vector<int>l;
        ListNode* temp=head;
        while(temp){
            l.push_back(temp->val);
            temp=temp->next;
        }
        sort(l.begin(), l.end());

        //replace with linkedlist
        ListNode* temp1=head;
        int i=0;
        while(temp1){  
                temp1->val=l[i];
                temp1=temp1->next;
                i++;
            
            
        }
        return head;
        
    }
};