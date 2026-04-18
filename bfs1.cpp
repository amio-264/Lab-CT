#include<bits/stdc++.h>
using namespace std;
bool vis[19];
vector<int> adj_list[343];

void bfs(int src)
{
    cout << src << " ";
    vis[src] = true;
    for(int child : adj_list[src])
        if (!vis[child])
            bfs(child);
}
int main()
{
    int n, e;
    cin >> n >> e;
    while(e--)
    {
        int a, b;
        cin >> a >> b;
        adj_list[a].push_back(b);
        adj_list[b].push_back(a);
    }
    memset(vis, false, sizeof(vis));
    bfs(0);
    return 0;
}