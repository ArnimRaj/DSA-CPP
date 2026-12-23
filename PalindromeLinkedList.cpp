class Solution {
public:
    ListNode* reverse(ListNode* head) {
        ListNode* prev = NULL;
        ListNode* curr = head;
        while (curr != NULL) {
            ListNode* fwd = curr->next;
            curr->next = prev;
            prev = curr;
            curr = fwd;
        }
        return prev;
    }
    bool isPalindrome(ListNode* head) {
       
        ListNode* slow = head;
        ListNode* fast = head;
        while ( fast->next != NULL && fast->next->next) {
            slow = slow->next;
            fast = fast->next->next;
        }
        ListNode* revhead = reverse(slow->next); // to have 2 list head saved
        ListNode* a = head;
        ListNode* b = revhead;
        slow->next = NULL;//we can make that null or even not as only b is checking not a
        
        bool flag = true;
        while (b != NULL) {
            if (a->val != b->val) {
                flag = false;
                break;
            }
            a = a->next;
            b = b->next;
        }

        slow->next = reverse(revhead); // for restortaion of orginal linkedklist
        return flag;
    }
};
