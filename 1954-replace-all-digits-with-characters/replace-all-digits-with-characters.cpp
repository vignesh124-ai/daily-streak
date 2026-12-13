class Solution {
public:
char shift(char c,int x){
            int val=c-'a';
            char res='a'+val+x;
            return res;
        }
    string replaceDigits(string s) {
        for(int i=0;i+1<s.length();i=i+2){
            char h=shift(s[i],s[i+1]-'0');
            s[i+1]=h;
        }
        return s;
    }
};