//MST-prime algorithm
#include<stdio.h>
void main(){
int u,v,n,i,j,ne=1;
int visited[10]={0},min,mincost=0,cost[10][10];
printf("\nEnter the no.of nodes:");
scanf("%d",&n);
printf("\nenter the adjacency matrix:\n");
for(i=1;i<=n;i++)
for(j=1;j<=n;j++)
{
scanf("%d",&cost[i][j]);
if(cost[i][j]==0)
cost[i][j]=999;
}//after visiting place in visited
visited[1]=1;
printf("\n");
while(ne<n)
{
min=999;
for(i=1;i<=n;i++)
for(j=1;j<=n;j++)
if(cost[i][j]<min)//check whether visited or not
if(visited[i]!=0 && visited[j]==0)
{
min=cost[i][j];
u=i;
v=j;//print the minimum cost edges and ads to find total cost
}
printf("\nEdge %d:(%d %d) cost:%d",ne++,u,v,min);
mincost +=min;
visited[v]=1;
cost[u][v]=cost[v][u]=999;
}
printf("\nMinimum cost=%d",mincost);
}






















