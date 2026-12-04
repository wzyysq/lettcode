class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        int leng=0;
        ListNode *p=head;
        while(p!=NULL){
            leng++;
            p=p->next;
        }
        int cnt=leng-n+1;
    ListNode* c=head;
        if(cnt==1)head=head->next;
        else{
            for(int i=1;i<cnt-1;i++)c=c->next;
            c->next=c->next->next;
        }
        return head;
    }
};
