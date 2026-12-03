/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
 typedef struct ListNode node;
bool hasCycle(struct ListNode *head) {
    if(head==NULL || head->next==NULL || head->next->next==NULL)
    return false;
    node *rb=head;
    node *tt=head;
    while(rb->next!=NULL && rb->next->next!= NULL){
            rb=rb->next->next;
            tt=tt->next;

             if(rb == tt ){
            return true;
        }    
    }
    return false;
}