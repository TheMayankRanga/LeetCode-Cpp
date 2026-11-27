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
    ListNode* sortList(ListNode* head) {
        if(head==NULL || head->next==NULL) return head;
        ListNode * slow = head;
        ListNode * fast = head;
        while(fast->next!=NULL && fast->next->next!=NULL){
            slow=slow->next;
            fast=fast->next->next;
        }
        ListNode * head2 = slow->next;
        slow->next = NULL;
        head = sortList(head);
        head2= sortList(head2);
        return mergeTwoLists(head,head2);
    }
};
