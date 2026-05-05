#include<stdio.h>
int ne=1,min_cost=0;
int cost[20][20];
int visited[20];
int v,u,a,b;
int main(int argc,char*argv[])
{
    int n,i,j,min,source;
    printf("enter no of vertices:");
    scanf("%d",&n);
    printf("enter the cost adjacency matrix:");
    for(i=1;i<=n;i++)
    {
        for(j=1;j<=n;j++)
        {
            scanf("%d",&cost[i][j]);
        }
    }
    for(i=1;i<=n;i++)
    {
        visited[i]=0;
    }
    printf("enter the root node:");
    scanf("%d",&source);
    visited[source]=1;
    printf("\n minimum cost spanning tree is\n");
    while(ne<n)
    {
        min=999;
        for(i=1;i<=n;i++)
        {
            for(j=1;j<=n;j++)
            {

                if(cost[i][j]<min)
                {
                    if(visited[i]==0)
                    {
                        continue;
                    }
                    else {
                        min=cost[i][j];
                        a=u=i;
                        b=v=j;
                    }
                }
            }
        }
        if(visited[u]==0||visited[v]==0)
        {
            printf("\n edge %d\t%d->%d=%d",ne++,a,b,min);
            min_cost=min_cost+min;
            visited[b]=1;
        }
        cost[a][b]=cost[b][a]=999;
    }
    printf("\n minimum cost=%d",min_cost);
    return 0;
}
