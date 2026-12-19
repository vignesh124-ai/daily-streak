class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string s1="";
        for(int i=0;i<size(words);i++){
            s1=s1+words[i];
            if(s1==s){
                return true;
            }
            if(s1.length()>s.length()){
                return false;
            }
        }
        return false;
    }
};