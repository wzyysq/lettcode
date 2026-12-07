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
    }  tail->next = list1 ? list1 : list2; return dummy.next;}
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        if (lists.empty()) return nullptr;
        int len=lists.size();
        while (len > 1) {
    int j = 0;
    for (int i = 0; i < len; i += 2) {
        if (i + 1 < len)
            lists[j++] = mergeTwoLists(lists[i], lists[i + 1]);
        else
            lists[j++] = lists[i];
    }
    len = j;
}
    return lists[0];
    }
};
