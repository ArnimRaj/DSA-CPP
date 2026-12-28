class Solution {
public:
ListNode* reverse(ListNode* head){
    ListNode* curr=head;
    ListNode* prev=NULL;
    while(curr){
        ListNode* fwd=curr->next;
        curr->next=prev;
        prev=curr;
        curr=fwd;
    }
    return prev;
}
    ListNode* removeNodes(ListNode* head) {
        stack<ListNode*> st;
        ListNode* temp=head;
        while(temp)
        //pop(apne se small wala),push
        { while(st.size()>0&&temp->val>(st.top())->val)
                    st.pop();// if link list had greater value than stored it in stack then it remove it
            st.push(temp);
            temp=temp->next;
        }
        ListNode* dummy=new ListNode(3);
        temp=dummy;
        while(st.size()>0){
            ListNode* top=st.top();
            st.pop();
            temp->next=top;
            temp=temp->next;
        }
        temp->next=NULL;
        return reverse(dummy->next);

    }
};
