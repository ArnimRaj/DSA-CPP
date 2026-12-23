class Solution {
public:
    ListNode* reverse(ListNode* head) {
        ListNode* curr = head;
        ListNode* prev = NULL;
        while (curr != NULL) {
            ListNode* fwd = curr->next;
            curr->next = prev;
            prev = curr;
            curr = fwd;
        }
        return prev;
    }
    void reorderList(ListNode* head) {
        if(head->next==NULL)return;
        ListNode* slow = head;
        ListNode* fast = head;
        while (fast->next != NULL && fast->next->next != NULL) {
            slow = slow->next;
            fast = fast->next->next;
        }
        ListNode* revhead = reverse(slow->next);
        ListNode* t1 = head;
        ListNode* t2 = revhead;
        slow->next = NULL;
        int i = 0;
        ListNode* dummy = new ListNode(-2);
        ListNode* t = dummy;
        while (t1 != NULL && t2 != NULL) {
            if (i % 2 == 0) {
                t->next = t1;
                t1 = t1->next;
            } else {
                t->next = t2;
                t2 = t2->next;
            }
            i++;
            t = t->next;
        }
         if(t1==NULL)t->next=t2;
         else t->next=t1;
        head = dummy->next;
        delete dummy;
    }
};
