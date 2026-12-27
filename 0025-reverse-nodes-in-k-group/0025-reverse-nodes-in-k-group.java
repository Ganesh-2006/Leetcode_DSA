/**
 * Definition for singly-linked list.
 * public class ListNode {
 *     int val;
 *     ListNode next;
 *     ListNode() {}
 *     ListNode(int val) { this.val = val; }
 *     ListNode(int val, ListNode next) { this.val = val; this.next = next; }
 * }
 */
class Solution {
    public ListNode reverseKGroup(ListNode head, int k) {
        if(k==1 || head.next==null)return head;
        int n=0;
        ListNode temp=head,tail=null;
        while(temp!=null){
            n++;
            temp=temp.next;
        }
        temp=head;
        int grp=n/k,curg=0;
        while(curg<grp){
            int nd=0;
            ListNode prev=null,cur=temp,nxt=temp;
            while(nd<k){
                nxt=cur.next;
                cur.next=prev;
                prev=cur;
                cur=nxt;
                nd++;
            }
            curg++;
            if(curg==1){
                tail=head;
                head=prev;
            }
            else {
                tail.next=prev;
                tail=temp;
            }
            tail.next=cur;
            temp=cur;
        }

        return head;
    }
}