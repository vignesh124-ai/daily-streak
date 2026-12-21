class Solution {
public:
vector<int> NSE(vector<int>& arr1){
    int n=size(arr1);
    stack<int> st;
    vector<int> nse(n,0);
    for(int i=n-1;i>=0;i--){
        while(!st.empty() && arr1[st.top()]>=arr1[i]){
            st.pop();
        }
        nse[i]=st.empty()?n:st.top();
        st.push(i);
    }
    return nse;
}
vector<int> PSEE(vector<int>& arr2){
    int n=size(arr2);
    stack<int> st;
    vector<int> psee(n,0);
    for(int i=0;i<n;i++){
        while(!st.empty() && arr2[st.top()]>arr2[i]){
            st.pop();
        }
        psee[i]=st.empty()?-1:st.top();
        st.push(i);
    }
    return psee;
}
    int sumSubarrayMins(vector<int>& arr) {
        int mod=1e9+7;
        vector<int> pse=PSEE(arr);
        vector<int> nse=NSE(arr);
        int total=0;
        for(int i=0;i<size(arr);i++){
            int left=i-pse[i];
            int right=nse[i]-i;
            total=(total+(1LL*left*right*arr[i])%mod)%mod;
        }
        return total;
    }
};