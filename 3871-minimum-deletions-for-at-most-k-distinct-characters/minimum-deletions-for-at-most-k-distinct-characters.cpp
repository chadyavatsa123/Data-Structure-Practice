class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int>freq;
        for(auto it:s){
            freq[it]++;
        }
        vector<int>v;
        for(auto it:freq){
            v.push_back(it.second);
        }
        sort(v.begin(),v.end());
        int l=0;
        int ans=0;
        while(v.size()-l>k){
            ans+=v[l];
            l++;
        }
        return ans;
        
       
    }
};