#include<stdio.h>
int i,j,a,b,u,v,n,ne=1;
int min,mincost=0;
int cost[10][10];
int parent[10];
int find(int i){
while(parent[i]!=0)
    i=parent[i];
    return i;
}
void uni(int i,int j)
{
    if(i<j)
        parent[i]=j;
    else
        parent[j]=i;
}
int main()
{

    printf("implementation of krushkal's algorithm\n");
    printf("enter no of vertices :");
    scanf("%d",&n);
    printf("enter the cost adjacency matrix :\n ");
    for(i=1;i<=n;i++)
    {
        for(j=1;j<=n;j++)
        {
            scanf("%d",&cost[i][j]);
            if(cost[i][j]==0)
                cost[i][j]=999;
        }
    }
    printf("the edges of minimum costs spanning of trees are\n\n");
    while(ne<n)
    {
        for(i=1,min=999;i<=n;i++)
        {
            for(j=1;j<=n;j++)
            {
                if(cost[i][j]<min)
                {
                    min=cost[i][j];
                    a=u=i;
                    b=v=j;
                }
            }
        }
        u=find(u);
        v=find(v);
        if(u!=v){
            uni(u,v);
            printf("edge %d(%d->%d)=%d\n",ne++,a,b,min);
            mincost+=min;
        }
        else
        {
            cost[a][b]=cost[b][a]=999;
        }
    }
        printf("\n minimum cost=%d \n",mincost);
        return 0;
    }
