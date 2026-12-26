class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<int> res;
        unordered_map<int,int> mp;
        for(int i=0;i<size(nums);i++){
            mp[nums[i]]=i;
        }
        for(int i=0;i<size(nums);i++){
            int val=target-nums[i];
            if(mp.find(val)!=mp.end()&&mp[val]!=i){
                res.push_back(i);
                res.push_back(mp[val]);
                break;
            }
        }
        return res;
    }
};