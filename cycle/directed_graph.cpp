#include<bits/stdc++.h>
using namespace std;

vector<bool> visited;
vector<int> parent;

bool dfs(vector<vector<int>>& list, int sc)
{
    visited[sc] = true;

    for(int j : list[sc])
    {
        if(!visited[j])
        {

            parent[j] = sc;               // assign parent
            //এটা always true return করে না
            //শুধু তখনই true return করে যখন নিচের কোন DFS level cycle detect করে
            if (dfs(list, j)) return true;

        }
        else if(parent[sc] !=j)
        {
            return true;  // cycle found
        }
    }
    return false;
}

int main()
{
    int v, e;
    cin >> v >> e;

    vector<vector<int>> list(v);
    visited.resize(v, false);
    parent.resize(v, -1);

    for(int i = 0; i < e; i++)
    {
        int sc, des;
        cin >> sc >> des;

        list[sc].push_back(des);
        list[des].push_back(sc);
    }

    bool cycle = dfs(list, 0);

    if(cycle)  cout << "Cycle Detect";
    else       cout << "No cycle";
}
