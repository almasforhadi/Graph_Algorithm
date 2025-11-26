#include<bits/stdc++.h>
using namespace std;

void bfs(vector<vector<int> >&list, int sc)
{
    queue<int>q;
    q.push(sc);

    while(!q.empty())
    {
        int f = q.front();
        cout<<f<<" ";
        q.pop();
        for(auto j:list[f])
        {
            q.push(j);
        }
    }
}
int main()
{
    int v,e;
    cin>>v>>e;
    vector<vector<int> >list(v);
    for(int i=0;i<e;i++)
    {
        int sc,des;
        cin>>sc>>des;
        list[sc].push_back(des);
    }
    for(int i=0;i<v;i++)
    {
        cout<<i<<" : ";
        for(auto j:list[i])
        {
            cout<<j<<" ";
        }
        cout<<endl;
    }

    bfs(list,0);
}


//Time: O(V + E)
//Space: O(V + E)
