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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        
        if(head == nullptr)
            return head;

        ListNode* dummy = new ListNode(0);
        dummy->next=head;

        ListNode* fast = head;
        for(int i=0 ; i<n ; ++i)
        {
            fast = fast->next;
        }

        ListNode* prev = dummy;
        ListNode* curr = head;
        ListNode* nextptr = curr->next; 
        
        while(fast != nullptr)
        {
            fast = fast->next;
            
            prev = curr;
            curr = nextptr;
            nextptr = nextptr->next;
        }
        prev->next = nextptr;
        delete curr;

        return dummy->next;
    }
};
