class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int st=0;
        int end=1;
        int k=1;
        while(end<size(nums)){
            if(nums[end]==nums[end-1]){
                end++;
                continue;
            }
            nums[st+1]=nums[end];
            st++;
            end++;
            k++;
        }
        return k;
    }
};