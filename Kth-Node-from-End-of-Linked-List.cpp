class Solution {
  public:
    int getKthFromLast(Node* head, int k) {
       int size = 0;
       Node* temp = head ;
       while(temp!=NULL){
           size++;
           temp=temp->next;
       }
       temp= head;
       if(k>size) return -1 ;
       if(k==size) return head->data;
       if(k<size){
            int x = size-k;
            for(int i =1 ; i<=x ;i++ ){
                temp=temp->next;
            }
            return temp->data;
            
        }
        
    }
};
