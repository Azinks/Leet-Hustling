class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        set<int>st;
        for(int i = 0 ; i < edges.size() ; i++){
            auto it = edges[i];
            // adjList[it[0]].push_back(it[1]);
            // adjList[it[1]].push_back(it[0]);
            st.insert(it[0]);
            st.insert(it[1]);
        }
        cout<<st.size()<<endl;
        int n = st.size();
        vector<vector<int>> adjList(n + 1);
        for(int i = 0 ; i < edges.size() ; i++){
            auto it = edges[i];
            adjList[it[0]].push_back(it[1]);
            adjList[it[1]].push_back(it[0]);
            // st.insert(it[0]);
            // st.insert(it[1]);
        }
        for(int i = 1 ; i <= n ; i++){
            if(adjList[i].size() == n - 1) return i;
        }
        return -1;
    }
};