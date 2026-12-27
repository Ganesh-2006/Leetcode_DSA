/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
 typedef struct ListNode node;
struct ListNode* addTwoNumbers(struct ListNode* l1, struct ListNode* l2) {
    // node *t1=l1,*t2=l2,*con;long long int n=0,m=0,j=0,k=0;int cnt1=0,cnt2=0;
    // while(t1!=NULL){
    //     n=(n*10)+t1->val;
    //     if(t1->val==0 && n==0)
    //     cnt1++;
    //     if(t1->next==NULL){
    //      con=t1;
    //     }
    //     t1=t1->next;
    // }
    // con->next=t2;
    //  //printf("%d %d\n",n,t1->val);
    // while(t2!=NULL){
    //     m=(m*10)+t2->val;
    //     if(t2->val==0 && m==0)cnt2++;
    //     t2=t2->next;
    // }
    // printf("%d %d",n,m);
    // while(n>0){
    //     j=(j*10)+n%10;
    //     n/=10;
    // }
    // while(m>0){
    //     k=(k*10)+m%10;
    //     m/=10;
    // }
    // while(cnt1>0){
    //     j*=10;
    //     cnt1--;
    // }
    // while(cnt2>0){
    //     k*=10;
    //     cnt2--;
    // }
    // n=j+k;
    // printf(" %d",n);t1=l1;
    // while(n>0){
    //    t1->val=n%10;
    //    n/=10;
    //    if(n<10){
    //     con = t1;
    //    }
    //    t1=t1->next;
    // }
    // con->next=NULL;
    // return l1;
    node dummy={0,NULL};
    node*tail=&dummy;
    int carry=0;
    while(l1||l2||carry){
        int sum=carry;
        if(l1){
            sum+=l1->val;
            l1=l1->next;
        }
        if(l2){
            sum+=l2->val;
            l2=l2->next;
        }
        carry=sum/10;
        node* newNode=(node*)malloc(sizeof(node));
        newNode->val=sum%10;
        newNode->next=NULL;
        tail->next=newNode;
        tail=newNode;
    }
    return dummy.next;
}