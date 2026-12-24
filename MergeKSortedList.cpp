class Solution {
public:
    ListNode* merge(ListNode* a, ListNode* b) {
        ListNode* i = a;
        ListNode* j = b;
        ListNode* dummy = new ListNode(-1);
        ListNode* k = dummy;
        if (i == NULL && j == NULL) {
            return i;
        }
        while (i != NULL && j != NULL) {
            if (i->val <= j->val) {
                k->next = i;
                i = i->next;
                k = k->next;
            } else {
                k->next = j;
                j = j->next;
                k = k->next;
            }
        }
        if (i == NULL)
            k->next = j;
        else
            k->next = i;
        ListNode* ans = dummy->next;
        delete dummy;
        return ans;
    }
    //1st method
    ListNode* mergeKLists(vector<ListNode*>& arr) { //T.C is O(n*logk) or N=k*n yani O(N*logk)
        if (arr.size() == NULL)
            return NULL;
        vector<ListNode*> temp;
      while(arr.size()+temp.size()>1)  {
            while (arr.size() > 1) {
                ListNode* a = arr[arr.size() - 1];
                arr.pop_back();
                ListNode* b = arr[arr.size() - 1];
                arr.pop_back();
                ListNode* c = merge(a, b);
                temp.push_back(c);
            }
            while (temp.size() > 1) {
                ListNode* a = temp[temp.size() - 1];
                temp.pop_back();
                ListNode* b = temp[temp.size() - 1];
                temp.pop_back();
                ListNode* c = merge(a, b);
               arr.push_back(c);
            }
            if(arr.size()==1&&temp.size()==1){
                temp.push_back(arr[0]);
                arr.pop_back();
            }
        }
        return (arr.size()!=0)?arr[0]:temp[0];
    }};
// 2nd method
    // ListNode* mergeKLists(vector<ListNode*>& arr) { // T.C is O(k^2*n) if we let k List and each have n nodes
    //     if(arr.size()==NULL)return NULL;
    //     while (arr.size() > 1) {
    //         ListNode* a = arr[arr.size() - 1];
    //         arr.pop_back();
    //         ListNode* b = arr[arr.size() - 1];
    //         arr.pop_back();
    //         ListNode* c = merge(a, b);
    //         arr.push_back(c);
    //     }
  
