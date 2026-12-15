class Solution {
public:
    string minWindow(string s, string t) {
        int n1=s.size(),n2=t.size();
        vector<int> v1(256,0);
        vector<int> v2(256,0);
        for(char c:t){
            v1[c]++;
        }
        int l=0,r=0,ans=n1,mn=0;
        bool poss=false;
        while(r<n1){
            v2[s[r]]++;
            while(isSub(v1,v2)){
                poss=true;
                ans=min(ans,r-l+1);
                if(ans==r-l+1) mn=l;
                v2[s[l]]--;
                l++;
            }
            r++;
        }
        if(!poss) return "";
        return s.substr(mn,ans);
    }
private:
    bool isSub(vector<int> &v1,vector<int> &v2){
        for(int i=0;i<256;i++){
            if(v1[i]>v2[i]) return false;
        }
        return true;
    }
};
