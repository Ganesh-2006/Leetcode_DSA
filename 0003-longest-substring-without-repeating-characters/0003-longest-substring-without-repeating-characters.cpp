class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char,int>mp;
        int left=0,n=s.size(),maxi=0;
        for(int i=0;i<n;i++){
            mp[s[i]]++;
            if(mp[s[i]]>=2){
                while(mp[s[i]]>=2){
                    mp[s[left]]--;
                    left++;
                }
            }
            maxi=max(maxi,i-left+1);
        }
        return maxi;
    }
};