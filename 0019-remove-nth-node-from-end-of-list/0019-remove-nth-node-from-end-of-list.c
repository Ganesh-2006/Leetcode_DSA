/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
 typedef struct ListNode node;
struct ListNode* removeNthFromEnd(struct ListNode* head, int n) {
    node *temp=head,*t2=head;
    for(int i=0;i<n;i++)
    temp=temp->next;
    if(temp==NULL)
    return head->next;
    while(temp->next!=NULL)
    {
        temp=temp->next;
        t2=t2->next;
    }
    t2->next=t2->next->next;
        return head;
}