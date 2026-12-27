class Solution {
public:
    int reverse(int x) {
        long long num=0,n=x;
        int flag=0;
        if(x<0){
            flag=-1;
            n=-n;
        }
        for(long long i=n;i>0;i/=10){
            num*=10;
            num+=(i%10);
        }
        if(num>INT_MAX){
            return 0;
        }
        if(flag==-1){
            num*=-1;
        }
        return num;
        
    }
};