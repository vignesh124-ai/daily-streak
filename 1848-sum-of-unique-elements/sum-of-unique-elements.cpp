class Solution {
public:
    int sumOfUnique(vector<int>& nums) {
        unordered_map<int,int> mp;
        int res=0;
        for(int x:nums){
            mp[x]++;
        }
        for(auto x:mp){
            if(x.second==1){
                res=res+x.first;
            }
        }
        return res;
    }
};