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
node *q[SIZE];
int front = 0, rear = 0;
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
node *t = g;while (t != NULL && t->data != n)
t = t->next;
return t;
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
// Enqueue
void enqueue(node *s)
{
int r1 = (rear + 1) % SIZE;
if (front == r1)
{
printf("Queue Full");
exit(1);
}
rear = r1;
q[rear] = s;}
// Check queue empty
int emptyq()
{
return (front == rear);
}
// Dequeue
node *dequeue()
{
if (emptyq())
{
printf("Queue Empty");
exit(2);
}
front = (front + 1) % SIZE;
return q[front];
}
// BFS Traversal
void bfs(node *s)
{
node *t, *t1, *u;
t = g;
while (t != NULL)
{
t->status = 0;
t = t->next;}
front = rear = 0;
s->status = 1;
printf("%d, ", s->data);
enqueue(s);
while (!emptyq())
{
u = dequeue();
t = u->point;
while (t != NULL)
{
t1 = t->point;
if (t1->status == 0)
{
printf("%d, ", t1->data);
t1->status = 1;
enqueue(t1);
}
t = t->next;
}
}}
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
addedge(2, 4);
addedge(4, 3);
addedge(4, 5);
printf("\nBFS Traversal: ");
bfs(find(1));
return 0;
}
