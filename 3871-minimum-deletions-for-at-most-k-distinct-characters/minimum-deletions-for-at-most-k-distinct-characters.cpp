class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26,0);
        int res=0;
        int sz=0;
        for(char c:s){
            if(freq[c-'a']==0){
                sz++;
            }
            freq[c-'a']++;
        }
        if(sz<=k){
            return 0;
        }
        sort(freq.begin(),freq.end());
        for(int f:freq){
            if(sz<=k){
                break;
            }
            if(f>0){
                res=res+f;
                sz--;
            }
        }
        return res;
    }
};