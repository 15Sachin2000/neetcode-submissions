class TrieNode{
    public:
        bool word;
        vector<TrieNode*> next;
        TrieNode(){
            word=false;
            next= vector<TrieNode*>(26,NULL);
        }
};

class WordDictionary {
public:
    TrieNode* root;
    WordDictionary() {
        root=new TrieNode();
    }
    
    void addWord(string word) {
        TrieNode* tmp=root;
        for(char c:word){
            int n=charNo(c);
            if(!tmp->next[n]) tmp->next[n]=new TrieNode();
            tmp=tmp->next[n];
        }
        tmp->word=true;
    }
    
    bool search(string word) {
        return searchWord(word,root,0);
    }
private:
    int charNo(char c){
        return c-'a';
    }
    bool searchWord(string &s,TrieNode* tmp,int i){
        if(!tmp) return false;
        if(i==s.size()){
            return tmp->word;
        }
        if(s[i]=='.'){
            for(int k=0;k<26;k++){
                if(searchWord(s,tmp->next[k],i+1)){
                    return true;
                }
            }
            return false;
        }
        return searchWord(s,tmp->next[charNo(s[i])],i+1);
    }
};
