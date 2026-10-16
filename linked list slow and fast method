class Solution {
public:
    ListNode* middleNode(ListNode* head) {
        ListNode * temp = head;
        int n=0;
        while(temp!=NULL){
            n++;
            temp=temp->next;
        }
        temp = head;
        if(n%2==0){
             for(int i = 0 ; i <n/2 ; i++){
                temp=temp->next;
            }
        }
        else{
            for(int i = 0 ; i <n/2 ; i++){
                temp=temp->next;
            }
        }
return temp;
    }
};
