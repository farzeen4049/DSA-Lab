#include<stdio.h>
#define INF 9999
int main()
{
int cost[10][10], distance[10], visited[10];
int n, start, i, j, count, min, next;
printf("Enter number of vertices: ");
scanf("%d", &n);
printf("Enter adjacency matrix:\n");
for(i=0; i<n; i++)
{
for(j=0; j<n; j++){
scanf("%d", &cost[i][j]);
if(cost[i][j] == 0)
cost[i][j] = INF;
}
}
printf("Enter starting vertex: ");
scanf("%d", &start);
for(i=0; i<n; i++)
{
distance[i] = cost[start][i];
visited[i] = 0;
}
distance[start] = 0;
visited[start] = 1;
count = 1;
while(count < n)
{
min = INF;
for(i=0; i<n; i++){
if(distance[i] < min && visited[i] == 0)
{
min = distance[i];
next = i;
}
}
visited[next] = 1;
for(i=0; i<n; i++)
{
if(visited[i] == 0 &&
min + cost[next][i] < distance[i])
{
distance[i] = min + cost[next][i];
}
}
count++;
}
printf("\nShortest distances:\n");
for(i=0; i<n; i++)
{
printf("Distance of node %d = %d\n", i, distance[i]);}
return 0;
}
