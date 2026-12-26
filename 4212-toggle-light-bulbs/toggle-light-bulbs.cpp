class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>ans;
        unordered_map<int,bool>mpp;
        for(int i=0;i<bulbs.size();i++){
            if(mpp.find(bulbs[i])==mpp.end()){
                mpp[bulbs[i]]=true;
            }
            else if(mpp[bulbs[i]]==true){
                mpp[bulbs[i]]=false;
            }
            else if(mpp[bulbs[i]]==false){
                mpp[bulbs[i]]=true;
            }
        }
        for(auto it:mpp){
          if(it.second==true)
          ans.push_back(it.first);
        }
        if(ans.size()==0)return {};
        sort(ans.begin(),ans.end());
        return ans;
    }
};