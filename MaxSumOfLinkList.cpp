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
    int pairSum(ListNode* head) {
        ListNode* slow = head;
        ListNode* fast = head;
        while (fast->next != NULL && fast->next->next != NULL) {
            slow = slow->next;
            fast = fast->next->next;
        }
        ListNode* revHead = reverse(slow->next);
        ListNode* a = head;
        ListNode* b = revHead;
        int sum = 0;
        slow->next=NULL;
        while (b != NULL&&a!=NULL) {
            int temp = a->val + b->val;
            if (temp > sum)
                sum = temp;
                a=a->next;
                b=b->next;
        }
        slow->next=reverse(revHead);
        return sum;
    }
};
