class Solution {
public:
class DSU{
    public:
    vector<int>par,rank;
    DSU(int n){
        par.resize(n);
        rank.resize(n,0);
        for(int i=0;i<n;i++){
            par[i]=i;
        }
    }

    //find 
    int find(int node){
        if(par[node]==node){
            return node;
        }
        return par[node]=find(par[node]);
    }
    //Union
    void Union(int u,int v){
        int par_u=find(u);
        int par_v=find(v);
        if(par_u==par_v){
            return;
        }
        if(rank[par_u]<rank[par_v]){
            par[par_u]=v;
        }
        else if(rank[v]>rank[u]){
            par[par_v]=par_u;
        }
        else{
            par[par_v]=par_u;
            rank[par_u]++;
        }
    }
};
    bool validTree(int n, vector<vector<int>>& edges) {
        if(edges.size() != n - 1){
           return false;
         }
       DSU dsu(n);
       for(auto e : edges){
        int par_u=dsu.find(e[0]);
        int par_v=dsu.find(e[1]);
        if(par_u==par_v){
            return false;
        }
        dsu.Union(e[0],e[1]);
       }
       return true;
    }
};
