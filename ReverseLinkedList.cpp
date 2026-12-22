class Solution {
public:
 ListNode* reverseList(ListNode* head) {   //o(n) T.C and O(n) S.C
        if(head==NULL||head->next==NULL)return head;
         ListNode* a=head->next;
        ListNode* Nh=reverseList(a);
        a->next=head;
        head->next=NULL;
        return Nh;
    }
    

    // ListNode* reverseList(ListNode* head) {   o(n)T.C amd o(1) S.C
    //     if(head==NULL||head->next==NULL)return head;
    //     ListNode* curr=head;
    //     ListNode*prev=NULL;
    //     while(curr!=NULL){
    //         ListNode* fwd=curr->next;
    //         curr->next=prev;
    //         prev=curr;
    //         curr=fwd;
    //     }
    //     return prev;
    // }
};
