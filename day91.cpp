// problem 1)  1202. Smallest String With Swaps

class Solution {
public:
    void dfs(int idx,vector<vector<int>>& adj,vector<bool>& vis,vector<int>& v){
        vis[idx]=true;
        v.push_back(idx);
        for(auto u:adj[idx]){
            if(!vis[u]){
                dfs(u,adj,vis,v);
            }
        }
    }
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n=s.size();
        vector<vector<int>> adj(n);
        for(int i=0;i<pairs.size();i++){
            adj[pairs[i][0]].push_back(pairs[i][1]);
            adj[pairs[i][1]].push_back(pairs[i][0]);
        }
        vector<bool> vis(n);
        vector<int> v;
        vector<int> t;
        string k(n,'a');
        for(int i=0;i<n;i++){
            if(!vis[i]){
                dfs(i,adj,vis,v);
                if(v.size()!=0){
                    t=v;
                    sort(begin(v),end(v),[&](int&a,int& b){
                        return s[a]<s[b];
                    });
                    sort(begin(t),end(t));
                    for(int j=0;j<v.size();j++){
                        k[t[j]]=s[v[j]];
                    }
                    v.clear();
                    t.clear();
                }
            }
        }
        return k;
    }
};