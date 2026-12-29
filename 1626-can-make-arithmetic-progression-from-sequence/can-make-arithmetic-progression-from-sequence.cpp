class Solution {
public:
    bool canMakeArithmeticProgression(vector<int>& arr) {
        sort(arr.begin(),arr.end());
        int st=0;
        int end=1;
        int dif=arr[end]-arr[st];
        while(end<size(arr)){
            if(arr[end]-arr[st]==dif){
                st++;
                end++;
            }
            else{
                return false;
            }
        }
        return true;
    }
};