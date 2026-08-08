#include <bits/stdc++.h>
using namespace std;
struct Job
{
    int id, deadline, profit;
};
bool cmp(Job a, Job b)
{
    return a.profit > b.profit;
}
int main()
{
    Job arr[] = {
        {1, 4, 20},
        {2, 1, 10},
        {3, 1, 40},
        {4, 1, 30}};
    int n = 4;
    sort(arr, arr + n, cmp);
    int maxDeadline = 0;
    for (int i = 0; i < n; i++)
        maxDeadline = max(maxDeadline, arr[i].deadline);
    vector<int> slot(maxDeadline + 1, -1);
    int totalProfit = 0;
    for (int i = 0; i < n; i++)
    {
        for (int j = arr[i].deadline; j > 0; j--)
        {
            if (slot[j] == -1)
            {
                slot[j] = arr[i].id;
                totalProfit += arr[i].profit;
                break;
            }
        }
    }
    cout << "Total Profit = " << totalProfit << endl;
    return 0;
}
