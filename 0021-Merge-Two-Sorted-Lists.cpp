class Solution {
public:
    ListNode* mergeTwoLists(ListNode* a, ListNode* b) {
     ListNode* t1 = a ;
     ListNode* t2 = b ;
    ListNode* d = new ListNode(-1);
    ListNode* x = d;
    if(t1==NULL && t2==NULL) return NULL;
    while(t1!=NULL && t2!=NULL){
        if(t1->val<=t2->val){
            x->next = t1;
            x=x->next;
            t1=t1->next;
        }
        else{
            x->next=t2;
             x=x->next;
            t2=t2->next;
        }
    }
    if(t1==NULL){
        x->next=t2;
        
    }
    if(t2==NULL){
        x->next=t1;
        
    }

    return d->next;

    }
};
