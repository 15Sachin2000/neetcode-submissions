class Solution {
public:
    bool isPalindrome(string s) {
        int i=0,j=s.size()-1;
        while(j>i){
            if(!isAlphanumeric(s[i])){
                i++;
                continue;
            }
            if(!isAlphanumeric(s[j])){
                j--;
                continue;
            }
            if(tolower(s[i])!=tolower(s[j])) return false;
            i++;
            j--;
        }
        return true;
    }
private:
    bool isAlphanumeric(char c){
    return (c>='a' && c<='z') || (c>='A' && c<='Z') || (c>='0' && c<='9');
}
};
