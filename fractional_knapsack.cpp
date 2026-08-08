#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n = 3, W = 50;
    int weight[] = {10, 20, 30};
    int value[] = {60, 100, 120};
    vector<pair<double, int>> v;
    for (int i = 0; i < n; i++)
        v.push_back({(double)value[i] / weight[i], i});

    sort(v.begin(), v.end(), greater<>());
    double total = 0;
    for (int i = 0; i < n && W > 0; i++)
    {
        int idx = v[i].second;
        if (weight[idx] <= W)
        {
            W -= weight[idx];
            total += value[idx];
        }
        else
        {
            total += value[idx] * ((double)W / weight[idx]);
            break;
        }
    }
    cout << "Maximum value = " << total;
    return 0;
}
