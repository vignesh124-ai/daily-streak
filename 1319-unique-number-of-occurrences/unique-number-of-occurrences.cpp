class Solution {
public:
    bool uniqueOccurrences(vector<int>& arr) {
        unordered_map<int,int> mp;
        for(int num:arr){
            mp[num]++;
        }
        vector<int> arr2;
        for(auto x:mp){
            arr2.push_back(x.second);
        }
        unordered_map<int,int> mp2;
        for(int num1:arr2){
            mp2[num1]++;
        }
        for(auto y:mp2){
            if(y.second>1){
                return false;
            }
        }
        return true;
    }
};