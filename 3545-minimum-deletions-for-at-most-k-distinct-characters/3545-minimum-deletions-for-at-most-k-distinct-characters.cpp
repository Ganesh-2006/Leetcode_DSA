class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int>fr;
        int n=s.size(),cnt=1,i=1;
        sort(s.begin(),s.end());
        while(i<n){
            if(s[i]!=s[i-1]){
                fr.push_back(cnt);
                cnt=0;
            }
            cnt++;i++;
        }
        fr.push_back(cnt);
        n=fr.size();
        if(n<=k){
            return 0;
        }
        sort(fr.begin(),fr.end());
        n=n-k;cnt=0;
        for(i=0;i<n;i++){
            cnt+=fr[i];
        }
        return cnt;
    }
};