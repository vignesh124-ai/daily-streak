class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<pair<int,int>> res;
        vector<int> res1;
        int n=size(nums);
        for(int i=0;i<n;i++){
            res.push_back({nums[i],i});
        }
        sort(res.begin(),res.end());
        int l=0;
        int r=n-1;
        while(l<r){
            if(res[l].first+res[r].first==target){
                res1.push_back(res[l].second);
                res1.push_back(res[r].second);
                break;
            }
            else if(res[l].first+res[r].first<target){
                l++;
            }
            else{
                r--;
            }
        }
        return res1;
    }
};