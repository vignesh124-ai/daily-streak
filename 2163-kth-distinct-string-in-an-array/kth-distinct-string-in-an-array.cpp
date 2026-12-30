class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int> mp;
        vector<string> res;
        for(int i=0;i<size(arr);i++){
            mp[arr[i]]++;
        }
        for(int i=0;i<size(arr);i++){
            if(mp[arr[i]]==1){
                res.push_back(arr[i]);
            }
        }
        if(size(res)<k){
            return "";
        }
        else{
            return res[k-1];
        }
    }
};