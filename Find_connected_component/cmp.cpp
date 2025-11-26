#include<bits/stdc++.h>
using namespace std;
vector<bool>visited;

void dfs(vector<vector<int>>&list, int sc)
{
    stack<int>stk;
    stk.push(sc);
    visited[sc] = true;

    while(!stk.empty())
    {
        int top = stk.top();
        stk.pop();
        for(auto j:list[top])
        {
            if(!visited[j])
            {
                stk.push(j);
                visited[j]=true;
            }
        }
    }
}
int main()
{
    int v,e;
    cin>>v>>e;

    vector<vector<int>>list(v);
    visited.resize(v,false);

    for(int i=0; i<e; i++)
    {
        int sc,des;
        cin>>sc>>des;

        list[sc].push_back(des);
        list[des].push_back(sc);
    }
    int count =0;
    for(int i=0;i<v;i++)
    {
        if(!visited[i])
        {
            dfs(list,i);
            count++;
        }
    }
    cout<<count;
}
