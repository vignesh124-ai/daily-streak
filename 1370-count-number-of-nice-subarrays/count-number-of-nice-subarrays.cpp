class Solution {
public:
    int numberOfSubarrays(vector<int>& nums, int k) {
        int st=0;
        int n=size(nums);
        int end=k-1;
        int c=0;
        int count=0;
        int res=0;
        for(int i=0;i<=end;i++){
            if(nums[i]%2!=0){
                c++;
            }
        }
        while(end<n){
        while(c==k){
            count++;
            if(nums[st]%2!=0){
                c--;
            }
            st++;
        }
        res=res+count;
        end++;
        if(end<n && nums[end]%2!=0){
            c++;
            count=0;
        }
    }
    return res;
    }
};