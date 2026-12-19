class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        bool ans=true;
        int n=s.size(),i=0,j=0,m=0;
        for(i=0;i<n && j<words.size();i++){
            string p=words[j];
            int idx=0;
            m+=p.size();
            while(idx<p.size()){
                if(s[i++]!=p[idx++])return false;
            }
            j++;
            i--;
        }
        if(i<n-1)return false;
        if(n>m)return false;
        return true;
    }
};