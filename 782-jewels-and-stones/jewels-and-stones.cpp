class Solution {
public:
    int numJewelsInStones(string jewels, string stones) {
        unordered_map<char,int> mp;
        int res=0;
        for(char c:stones){
            mp[c]++;
        }
        for(char c1:jewels){
            res=res+mp[c1];
        }
        return res;
    }
};