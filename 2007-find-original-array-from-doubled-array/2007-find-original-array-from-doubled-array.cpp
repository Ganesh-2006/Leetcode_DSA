class Solution {
public:
    vector<int> findOriginalArray(vector<int>& changed) {
        vector<int>res;
        if(changed.size()%2!=0){
            return res;
        }
        sort(changed.begin(),changed.end());
        for(int i=0;i<changed.size();i++){
            int ele=2*changed[i];
            int st=i+1,ed=changed.size()-1,flag=0;
            while(st<=ed){
                int mid=(st+ed)/2;
                if(changed[mid]==ele){
                    res.push_back(changed[i]),flag=1;
                    changed.erase(changed.begin()+mid);
                    break;
                }
                if(changed[mid]<ele){
                    st=mid+1;
                }
                else ed=mid-1;
            }
            if(flag==0){
                return {};
            }
        }
        return res;
    }
};