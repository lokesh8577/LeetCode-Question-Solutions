class Solution {
public:

    int find(int i,vector<int>& parent){
        if(parent[i] == i)
        return i;

        return parent[i] = find(parent[i],parent);
    }


    void uni(int a,int b,vector<int>& parent,vector<int>& rank){
        int roota = find(a,parent);
        int rootb = find(b,parent);

        if(roota == rootb)
        return;
        
        if(rank[roota] < rank[rootb]){
            parent[roota] = rootb;
        }
        else if(rank[roota] > rank[rootb]){
            parent[rootb] = roota;
        }
        else{
            parent[roota] = rootb;
            rank[rootb]++;
        }
    }

    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        int n = edges.size();
        vector<int> parent(n+1);
        vector<int> rank(n+1,0);

        for(int i = 1 ; i <= n ; i++){
            parent[i] = i;
        }

        for(auto& e : edges){
            int u = e[0];
            int v = e[1];
            if(find(u,parent) == find(v,parent))
            return e; 
            

            uni(u,v,parent,rank);
        }
        return {};
    }
};