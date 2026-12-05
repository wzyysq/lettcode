class Solution {
public:
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
    ListNode dummy;          
    ListNode* tail = &dummy;
    while(list2!=NULL&&list1!=NULL){
    if(list1->val<=list2->val||list2==NULL){
        tail->next=list1;
        list1=list1->next;
    }else{
        tail->next=list2;
        list2=list2->next;
    }tail=tail->next;
    }  tail->next = list1 ? list1 : list2; return dummy.next;
    }
};
