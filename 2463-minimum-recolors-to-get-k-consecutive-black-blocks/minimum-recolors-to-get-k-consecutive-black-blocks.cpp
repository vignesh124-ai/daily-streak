class Solution {
public:
    int minimumRecolors(string blocks, int k) {
        int n=blocks.length();
        int st=0;
        int res=INT_MAX;
        int c=0;
        int end=k-1;
        for(int i=0;i<=end;i++){
            if(blocks[i]=='W'){
                c++;
            }
        }
            res=c;
            while(end+1<n){
                if(blocks[st]=='W'){
                    c--;
                }
                end++;
                if(blocks[end]=='W'){
                    c++;
                }
                st++;
                res=min(res,c);
            }
        return res;
    }
};