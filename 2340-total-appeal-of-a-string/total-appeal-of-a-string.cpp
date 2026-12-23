class Solution {
public:
//long long func(string temp,long long cnt){
  /*  unordered_map<char,bool>mpp;
    for(int i=0;i<temp.size();i++){
        if(mpp.find(temp[i])==mpp.end()){
            cnt++;
            mpp[temp[i]]=true;
        }
    }
    return cnt;
}*/
    long long appealSum(string s) {
       /* long long cnt=0;
        for(int i=0;i<s.size();i++){
            string temp="";
           
            for(int j=i;j<s.size();j++){
              temp+=s[j];
             cnt+= func(temp,0);

            }
        }
        return cnt;*/
        long long cnt=0;
        long long ans=0;
        vector<int>v(26,-1);
        for(int i=0;i<s.size();i++){
            int ch=s[i]-'a';
            cnt+=i-v[ch];
            v[ch]=i;
            ans+=cnt;
        }
        return ans;
    }
};