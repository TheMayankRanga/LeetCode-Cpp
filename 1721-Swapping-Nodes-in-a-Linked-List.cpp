class Solution {
public:
    ListNode* (ListNode* head, int k) {
        ListNode* slow = head;
        ListNode* fast = head;
        for(int i = 1 ; i<= k ; i++){
            fast=fast->next;
        }
        while(fast!=NULL){
            slow=slow->next;
            fast=fast->next;
        }
        ListNode* temp = head;
        for(int i = 1 ; i<k ; i++){
            temp=temp->next;
        }
        int x=temp->val;
        temp->val=slow->val;
        slow->val=x;
return head;
    }
};
