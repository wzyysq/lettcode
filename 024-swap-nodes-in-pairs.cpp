class Solution {
public:
    ListNode* swapPairs(ListNode* head) {
        ListNode* p=head;
        ListNode* pre;
        int leng=0;
        while(p!=NULL){
            p=p->next;
            leng++;
        }
          ListNode* cur = head;  
        ListNode* v;
        for(int i=0;i<leng-1;i=i+2){
      
            if(i==0){
                v=head->next;
                head->next=head->next->next;
                v->next=head;
                head=v;
            }
 else{
    v = cur->next;       
cur->next = v->next; 
v->next = cur;      
pre->next = v;       
 }pre = cur;         
cur = cur->next;
        }
return head;
    }
};
