class Solution {
public:
    struct trieNode{
        trieNode*children[26];
        bool isEnd;
    };
    trieNode*getNode(){
        trieNode*newNode=new trieNode();
        newNode->isEnd=false;
        for(int i=0;i<26;i++){
            newNode->children[i]=NULL;
        }
        return newNode;
    }
    trieNode*root;
    void insert(string word){
        trieNode*crawal=root;
        for(char ch:word){
            int idx=ch-'a';
            if(crawal->children[idx]==NULL){
                crawal->children[idx]=getNode();
            }
            crawal=crawal->children[idx];
        }
        crawal->isEnd=true;
    }
    string search(string word){
        trieNode*crawal=root;
        for(int i=0;i<word.size();i++){
            char ch=word[i];
            int idx=ch-'a';
            if(crawal->children[idx]==NULL){
                return word;
            }
            crawal=crawal->children[idx];
            if(crawal->isEnd){
                return word.substr(0,i+1);
            }
        }
        return word;
    }
    string replaceWords(vector<string>& dictionary, string sentence) {
        root=getNode();
        for(auto &str:dictionary){
            insert(str);
        }
        stringstream ss(sentence);
        string word;
        string result;
        while(getline(ss,word,' ')){
            string str=search(word);
            result+=str+" ";
        }
        result.pop_back();
        return result;
    }
};