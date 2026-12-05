class Solution {
public:
    string resultingString(string s) {
        string res="";
        int i=0;
        while(i<s.size()){
            if(res.empty())
            res+=s[i];
            else if((res.back()=='z' && s[i]=='a')|| (res.back()=='a' && s[i]=='z'))
            res.pop_back();
            else{
                if(abs((s[i]-'a')-(res.back()-'a'))==1)
                res.pop_back();
                else
                res+=s[i];
            }
            i++;
        }
        return res;
    }
};