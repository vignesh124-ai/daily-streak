class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int> mp;
        int res=0;
        vector<int> freq;
        for(char c:s){
            mp[c]++;
        }
        for(auto x:mp){
            freq.push_back(x.second);
        }
        sort(freq.begin(),freq.end());
        int sz=mp.size();
        if(sz==k){
            return 0;
        }
        int p=0;
        while(sz>k){
            res+=freq[p];
            p++;
            sz--;
        }
        return res;
    }
};