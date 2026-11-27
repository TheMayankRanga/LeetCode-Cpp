
class Solution {
public:
    ListNode* deleteDuplicates(ListNode* head) {
        if(head==NULL) return head;
        ListNode* temp1=head;
        ListNode* temp2=head->next;
        while(temp2!=NULL){
            if(temp1->val==temp2->val){
                temp2=temp2->next;
            if(temp2==NULL) temp1->next=NULL;    
            
            }
            else{
                temp1->next=temp2;
                temp1=temp2;
                temp2=temp2->next;
                
            }
        }
        return head;
    }
};
