class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n=edges.size();
        vector<int>sizes(n+2,0);
        
        for(int i=0;i<edges.size();i++){
            int u=edges[i][0];
            int v=edges[i][1];
            sizes[u]++;
            sizes[v]++;
        }
        for(int i=0;i<sizes.size();i++){
            if(sizes[i]==n)return i;
        }
        return -1;
        
    }
};