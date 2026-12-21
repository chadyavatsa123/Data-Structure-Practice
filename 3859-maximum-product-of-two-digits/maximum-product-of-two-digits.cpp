class Solution {
public:
    int maxProduct(int n) {
        int fmax=-1e9;
        int smax=-1e9;
        while(n>0){
            int digit=n%10;
           
            if(digit>fmax){
                smax=fmax;
                fmax=digit;
            }
            else if(digit>smax && (digit<fmax || digit==fmax))
            smax=digit;
            n/=10;
        }
        return fmax*smax;
    }
};