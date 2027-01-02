class Solution {
public:
    int secondHighest(string s) {
        int mx=-1e9;
        int smx=-1e9;
        for(int i=0;i<s.size();i++){
            if(s[i]>='0' && s[i]<='9'){
                if((s[i]-'0')>mx){
                    smx=mx;
                    mx=s[i]-'0';
                }
                else if((s[i]-'0')>smx && (s[i]-'0')!=mx)
                smx=s[i]-'0';
            }
        }
        if(smx==-1e9)return -1;
        return smx;
    }
};