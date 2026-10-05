class Solution {
public:
    ListNode* deleteMiddle(ListNode* head) {
        ListNode* slow = head;
        ListNode * fast = head;
        ListNode * temp = head;
        if(head->next==NULL) return NULL;
        while(fast!=NULL && fast->next!=NULL){
            slow=slow->next;
            fast=fast->next->next;
        } 
        while(temp->next!=slow && temp!=NULL){
            temp=temp->next;
        }
        temp->next=slow->next;
        temp = head;
        return temp ;
    }
};
