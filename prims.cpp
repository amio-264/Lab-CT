#include <bits/stdc++.h>
using namespace std;
struct Edge
{
    int u, v, w;
};
bool cmp(Edge a, Edge b)
{
    return a.w < b.w;
}
int parent[100];
int find(int x)
{
    if (parent[x] == x)
        return x;
    return parent[x] = find(parent[x]);
}
void unite(int a, int b)
{
    a = find(a);
    b = find(b);
    parent[a] = b;
}
int main()
{
    int n = 4;
    vector<Edge> edges = {
        {0, 1, 2}, {0, 2, 3}, {1, 2, 15}, {1, 3, 2}, {2, 3, 13}};
    sort(edges.begin(), edges.end(), cmp);
    for (int i = 0; i < n; i++)
        parent[i] = i;
    int total = 0, count = 0;
    for (int i = 0; i < edges.size(); i++)
    {
        int u = edges[i].u;
        int v = edges[i].v;
        int w = edges[i].w;
        if (find(u) != find(v))
        {
            cout << u << "-" << v << " : " << w << endl;
            total += w;
            unite(u, v);
            count++;
        }
        if (count == n - 1)
            break;
    }
    cout << "Total cost = " << total;
    return 0;
}
