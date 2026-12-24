class Solution {
public:
    vector<string> buildArray(vector<int>& target, int n) {
        vector<string> res;
        int j=0;
        for(int i=1;i<=n && j<size(target);i++){
            res.push_back("Push");
            if(i!=target[j]){
                res.push_back("Pop");
            }
            else{
                j++;
            }
        }
        return res;
    }
};