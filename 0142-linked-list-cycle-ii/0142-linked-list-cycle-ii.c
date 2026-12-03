/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
 typedef struct ListNode node;
struct ListNode *detectCycle(struct ListNode *head) {
    node *rb=head,*tt=head;
    if(head==NULL || head->next==NULL)return NULL;
    while(rb!=NULL && rb->next!=NULL)
    {
        rb=rb->next->next;tt=tt->next;
        if(rb==tt)
        {
            node* nod=head;
            while(nod!=tt){
                nod=nod->next;
                tt=tt->next;
            }
            return nod;
        }
        
        // if(rb==tt)
        // return tt;
    }
    return NULL;
}