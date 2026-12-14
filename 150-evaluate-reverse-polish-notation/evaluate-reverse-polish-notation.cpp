class Solution {
public:
int chartocal(char n,int a,int b){
    int res;
        switch (n){
    case '+':
        res=a+b;
        break;
    case '-':
        res=a-b;
        break;
    case '*':
        res=a*b;
        break;
    case '/':
        res=a/b;
        break;
}
return res;
}
    int evalRPN(vector<string>& tokens) {
       stack<int> st;
       int n=tokens.size();
       for(int i=0;i<n;i++){
        if(tokens[i]=="+" || tokens[i]=="-" || tokens[i]=="*" || tokens[i]=="/"){
            int n1=st.top();
            st.pop();
            int n2=st.top();
            st.pop();
            int val=chartocal(tokens[i][0],n2,n1);
            st.push(val);
        }
        else{
            st.push(stoi(tokens[i]));
        }
        }
        return st.top();
    }
};