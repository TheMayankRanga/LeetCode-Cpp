class Solution {
public:
    ListNode* partition(ListNode* head, int x) {
        ListNode *d1 = new ListNode(-1);
        ListNode *d2 = new ListNode(-1);        
        ListNode* h1= head;
        ListNode* t1 = d1;
        ListNode* t2 = d2;
        while(h1!=NULL){
            if(h1->val<x){
                t1->next= h1;
                h1=h1->next;
                t1=t1->next;
            }
            else {
                t2->next = h1 ;
                h1= h1->next;
                t2=t2->next;
            }
        }
        t1->next= d2->next;
        t2->next=NULL;
        return d1->next;
    }
};
