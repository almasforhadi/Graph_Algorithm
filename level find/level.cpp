#include<bits/stdc++.h>
using namespace std;

vector<bool>visited;
vector<int>level;

void bfs(vector<vector<int>>&list, int sc)
{
    queue<int>q;
    q.push(sc);
    visited[sc] = true;
    level[sc] = 0;

    while(!q.empty())
    {
        int f = q.front();
        q.pop();

        for(auto j:list[f])
        {
            if(!visited[j])
            {
                q.push(j);
                level[j] = level[f] + 1;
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
    level.resize(v, -1);

    for(int i=0;i<e; i++)
    {
        int sc,des;
        cin>>sc>>des;
        list[sc].push_back(des);
        list[des].push_back(sc);
    }

    bfs(list,0);
    cout<<"Level :"<<endl;

    for(int i=0;i<v;i++)
    {
        cout<<i<<" : "<<level[i]<<endl;
    }
}


// Time: O(V + E)
// Space: O(V)