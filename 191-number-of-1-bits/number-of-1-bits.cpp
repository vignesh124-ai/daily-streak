class Solution {
public:
    int hammingWeight(int n) {
        int c=0;
        int div=n;
        while(div>=1){
                int rem=div%2;
                if(rem==1){
                    c++;
                }
                    div=div/2;
        }
        return c;
    }
};