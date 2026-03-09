#include<bits/stdc++.h>
using namespace std;

vector<int> bfs(vector<vector<int>>& adj, int start, int V) {
    vector<int> visited(V, 0);
    vector<int> result;
    queue<int> q;

    visited[start] = 1;
    q.push(start);

    while(!q.empty()) {
        int node = q.front();
        q.pop();
        result.push_back(node);

        for(int neighbor : adj[node]) {
            if(!visited[neighbor]) {
                visited[neighbor] = 1;
                q.push(neighbor);
            }
        }
    }

    return result;
}

int main() {
    int V = 5;

    vector<vector<int>> adj(V);

    adj[0] = {1,2};
    adj[1] = {0,3,4};
    adj[2] = {0};
    adj[3] = {1};
    adj[4] = {1};

    vector<int> ans = bfs(adj,0,V);

    for(int x : ans)
        cout<<x<<" ";

}