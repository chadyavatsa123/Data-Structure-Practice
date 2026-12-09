class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
       /* int r=0;
        vector<int>res;
        int n=nums.size();
        while(r<nums.size()){
          long long avg1=0;
          for(int i=0;i<=r;i++){
            avg1+=nums[i];
          }
          long long ag1=avg1/(r+1);
          long long avg2=0;
          long long ag2=0;
          if(r<n-1){
          for(int i=r+1;i<n;i++){
            avg2+=nums[i];
          }
          ag2=avg2/(n-r-1);}
          if(r==n-1) ag2=0;
          res.push_back(abs(ag1-ag2));
          r++;
        }
        int index=-1;
        int mn=1e9;
        for(int i=0;i<n;i++){
           if(mn>res[i]){
            mn=res[i];
            index=i;
           }
        }
        return index;*/
        int n=nums.size();
        long long total=0;
        for(auto it:nums){
            total+=it;
        }
        long long prefix = 0;
        long long mn = LLONG_MAX;
        int index = -1;

        for(int i=0;i<n;i++){
            prefix+=nums[i];
            long long avg1=prefix/(i+1);
            long long avg2=0;
            if(i!=n-1)
           avg2= (total-prefix)/(n-i-1);
            long long diff=abs(avg1-avg2);
            if(mn>diff){
                mn=diff;
                index=i;
            }
        }
        return index;
    }
};