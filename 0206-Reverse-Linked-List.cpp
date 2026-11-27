class Solution {
public:
    ListNode* reverseList(ListNode* head) {
        ListNode* crt = head;
        ListNode* prv = NULL;
        ListNode* fwd = head;
        while(fwd!=NULL){
            fwd = crt->next;
            crt->next = prv;
            prv = crt;
            crt = fwd;
        }
        return prv;
    }
};
