#include <stdio.h>
#include <stdlib.h>
#define SIZE 10
typedef struct node
{
int data;
int status;
struct node *next, *point;
} node;
node *g = NULL;
// Add vertex
void addvertex(int n)
{
node *t = (node *)malloc(sizeof(node));
t->data = n;
t->status = 0;
t->point = NULL;
t->next = g;
g = t;
}
// Find vertex
node *find(int n)
{
node *t = g;
while (t != NULL && t->data != n)
t = t->next;return t;
}
// Add edge
void addedge(int u, int v)
{
node *v1, *v2, *t;
v1 = find(u);
v2 = find(v);
t = (node *)malloc(sizeof(node));
t->next = v1->point;
t->point = v2;
v1->point = t;
}
// DFS Visit
void dfs_visit(node *u)
{
node *t, *t1;
u->status = 1;
printf("%d, ", u->data);
t = u->point;
while (t != NULL)
{
t1 = t->point;
if (t1->status == 0)
dfs_visit(t1);t = t->next;
}
}
// DFS Traversal
void dfs(node *s)
{
node *t;
t = g;
while (t != NULL)
{
t->status = 0;
t = t->next;
}
dfs_visit(s);
}
// Main function
int main()
{
addvertex(1);
addvertex(2);
addvertex(3);
addvertex(4);
addvertex(5);
addedge(1, 2);
addedge(1, 4);
addedge(2, 3);
addedge(2, 4);addedge(4, 3);
addedge(4, 5);
printf("\nDFS Traversal: ");
dfs(find(1));
return 0;
}
