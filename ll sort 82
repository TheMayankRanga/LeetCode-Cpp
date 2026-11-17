
class Solution {
public:
    ListNode* deleteDuplicates(ListNode* head) {
        ListNode* d = new ListNode(-1);
        ListNode* t1= head;
        ListNode* t2= d;
        while(t1!=NULL){
         ListNode * x = t1->next;
            if(x!=NULL && t1->val==x->val){
               while( x!=NULL && t1->val==x->val) x=x->next;
                t1=x;
            }
            else{
                t2->next=t1;
                t1=x;
                t2=t2->next;
               if(x!=NULL) x=x->next;
            }
        }
        t2->next=NULL;
        return d->next;
    }
};
