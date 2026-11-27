
class Solution {
public:
    ListNode* oddEvenList(ListNode* head) {
        ListNode *d1 = new ListNode(-1);
        ListNode *d2 = new ListNode(-1);        
        ListNode* h1= head;
        ListNode* t1 = d1;
        ListNode* t2 = d2;
        while(h1!=NULL){
           t1->next = h1;
           t1=t1->next;
           h1 = h1-> next;
           if(h1==NULL) break;
           t2->next = h1;
           t2=t2->next;
           h1=h1->next;
        }
        t1->next = d2->next;
        t2->next=NULL;
        return d1->next;
    }
};
