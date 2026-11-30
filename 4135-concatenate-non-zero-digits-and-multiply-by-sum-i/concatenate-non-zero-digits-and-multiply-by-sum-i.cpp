class Solution {
public:
    long long sumAndMultiply(int n) {
        string res="";
        while(n>0){
            int digit=n%10;
            if(digit!=0)
            res+=to_string(digit);
            n/=10;
        }
        if(res=="")return 0;
        reverse(res.begin(),res.end());
        long long num= stoll(res);
        long long sum=0;
        while(num>0){
         sum+=num%10;
         num/=10;
        }
        return sum*stoi(res);
    }
};