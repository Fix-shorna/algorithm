#include<bits/stdc++.h>
#define MAX 100
using namespace std;
void warshall(int p[MAX][MAX],int n)
{
    int a,b,c;
    for(c=0;c<n;c++)
    {
        for(a=0;a<n;a++)
        {
            for(b=0;b<n;b++)
            {
                if(p[a][b]==0&&(p[a][c]&&p[c][b]))
                {
                    p[a][b]=1;
                }
            }
        }
    }
    cout<<"   ";
    for (int i=0;i<n;i++)
    {
        cout<<char('a'+i)<<" ";
    }
    cout<<endl;
    for(a=0;a<n;a++)
    {
        cout<<char('a'+a)<<"  ";
        for(b=0;b<n;b++)
    {

        cout<<p[a][b]<<" ";
    }
    cout<<endl;
    }

}

int main()
{
    int n;
    cout<<"Enter num of node: ";
    cin>>n;
    int p[MAX][MAX];
    int i,j;
    for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++)
        {
            cin>>p[i][j];

        }
    }
    warshall(p,n);
    return 0;
}


