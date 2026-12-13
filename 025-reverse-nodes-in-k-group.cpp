/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* reverseKGroup(ListNode* head, int k) {
        ListNode* p=head;
    ListNode* tail;
        ListNode* pre;
        ListNode* cur=head;
         ListNode* nxt;
        ListNode dummy(0);
 
              ListNode* lt=&dummy;
              lt->next=head;
        int leng=0;
        while(p!=NULL){
            p=p->next;
            leng++;
        }
        for(int i=0;i<leng/k;i++){
            tail=cur;
            pre=cur;nxt=cur->next;
            for(int j=0;j<k;j++){
                pre=pre->next;
            }
                       for(int j=0;j<k;j++){
               
            nxt=cur->next;
            cur->next=pre;
            pre=cur;
            cur=nxt;
           }
           lt->next=pre; lt=tail;
        }return dummy.next;
    }
};
