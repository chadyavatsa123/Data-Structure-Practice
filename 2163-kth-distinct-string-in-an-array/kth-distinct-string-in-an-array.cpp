class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,bool>mpp;
        vector<string>ans;
        for(int i=0;i<arr.size();i++){
            string temp=arr[i];
            bool found=true;
            if(mpp[temp]==true){
                found=false;
                continue;
            }
            for(int j=i+1;j<arr.size();j++){
                
                if(temp==arr[j]){
                    mpp[temp]=true;
                    found=false;
                    break;
                } 
              
            }
            if(found && ans.size()<k)
             ans.push_back(temp);
            
            
        }
        return ans.size()<k?"":ans[k-1];
    }
};