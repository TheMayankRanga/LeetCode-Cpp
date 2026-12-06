
class Solution {
public:
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
     ListNode* a = headA;
     ListNode* b = headB;
     int sizea=0;
     int sizeb=0;
     while(a!=NULL){
        sizea++;
        a=a->next;
     }
      while(b!=NULL){
        sizeb++;
        b=b->next;
     }
     a=headA;
     b=headB;
     if(sizea>sizeb){
        int x = sizea-sizeb;
        for(int i = 0 ; i< x;i++){
            a=a->next;
        }
     }
     else{
        int x = sizeb-sizea;
         for(int i = 0 ; i< x;i++){
            b=b->next;
        }
     }
     while(a!=b){
       
        a=a->next;
        b=b->next;
     }   
     return a;
    }
};
