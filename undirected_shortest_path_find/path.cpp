#include<bits/stdc++.h>
using namespace std;

vector<bool>visited;
vector<int>parent;

void bfs(vector<vector<int>>&list, int sc)
{
    queue<int>q;
    q.push(sc);
    visited[sc] = true;
    parent[sc] = -1;

    while(!q.empty())
    {
        int f = q.front();
        q.pop();

        for(auto j:list[f])
        {
            if(!visited[j])
            {
                q.push(j);
                parent[j] = f;
                visited[j] = true;
            }
        }
    }
}

int main()
{
    int v,e;
    cin>>v>>e;

    vector<vector<int> >list(v);
    visited.resize(v, false);
    parent.resize(v, -1);

    for(int i=0;i<e; i++)
    {
        int sc,des;
        cin>>sc>>des;
        list[sc].push_back(des);
        list[des].push_back(sc);
    }

    int sc,des;
    cin>>sc>>des;

    bfs(list,sc);

    int x = des;

    while(x != -1)
    {
        cout<<x<<" ";
        x = parent[x];
    }
}

// Time: O(V + E)
// Space: O(V)
