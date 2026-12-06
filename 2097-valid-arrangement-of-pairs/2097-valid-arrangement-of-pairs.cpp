class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int,vector<int>> adj;
        unordered_map<int,int> in, out;
        for(auto &p : pairs) {
            int u=p[0],v=p[1];
            adj[u].push_back(v);
            out[u]++;
            in[v]++;
        }
        int start=pairs[0][0];
        for(auto &p : pairs) {
            int u=p[0];
            if(out[u]-in[u] == 1){
                start=u;
                break;
            }
        }
        vector<int>path;
        vector<int>st;
        st.push_back(start);
        while(!st.empty()){
            int u=st.back();
            if(!adj[u].empty()){
                int v=adj[u].back();
                adj[u].pop_back();
                st.push_back(v);
            } else {
                path.push_back(u);
                st.pop_back();
            }
        }
        reverse(path.begin(),path.end());
        vector<vector<int>>ans;
        for(int i=0;i<path.size()-1;i++){
            ans.push_back({path[i],path[i+1]});
        }
        return ans;
    }
};