class Solution {
public:
    bool isPalindrome(ListNode* head) {
        ListNode* slow = head; 
        ListNode* fast = head;
        while(fast->next!=NULL && fast->next->next!=NULL ){
            slow=slow->next;
            fast=fast->next->next;
        }
    ListNode* head2 = slow->next;
    slow->next=NULL;
    ListNode* prv = NULL;
    ListNode* crt = head2;
    while(crt!=NULL){
        ListNode* fwd = crt->next;
        crt->next= prv;
        prv = crt;
        crt= fwd;
    }
    ListNode* h1=head;
    while(prv!=NULL){
        if(h1->val!=prv->val) return false;
        h1=h1->next;
        prv=prv->next;
    }
    return true;

    }
};
