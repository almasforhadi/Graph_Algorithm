#include<bits/stdc++.h>
using namespace std;
vector<bool>visited;

void dfs(vector<vector<int>> &list, int sc)
{
    stack<int>stk;
    stk.push(sc);
    visited[sc] = true;

    while(!stk.empty())
    {
        int top = stk.top();
        cout<<top<<" ";
        stk.pop();
        for(auto j:list[top])
        {
            if(!visited[j])
            {
               stk.push(j);
               visited[j] = true;
            }
        }
    }
}
int main()
{
    int v,e;
    cin>>v>>e;
    visited.resize(v,false);

    vector<vector<int> >list(v);
    for(int i=0;i<e;i++)
    {
        int sc,des;
        cin>>sc>>des;
        list[sc].push_back(des);
    }

    dfs(list,0);
}

//Time: O(V + E)
//Space: O(V + E)

