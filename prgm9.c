#include<stdio.h>
#include<stdib.h>
struct node
{
  int data;
  struct node*next;
  struct node*rep;
};
struct node *head[20];
int count = 0;
//create new Set
void makeset(int x)
{
  struct node*n=malloc(sizeof(struct node));
  n->data=x;
  n->next=NULL;
  n->rep=n;
  head[count++]=n;
  printf("Set created successfully");
}
//find teh representative of a set
struct node*findset(int x)
{
  int i;
  ///////////////////
  for(i=0;i<count;i++)
  {
    t=head[i];
    if(t->data==x)
      return t->rep;
  }
  return NULL;
}
//Union of two sets
void unionset(int a, int b)
{
  struct node *s1,*s2,*t;
  s1=findset(a);
  s2=findset(b);
  if(s1==NULL||s2==NULL)
  {
    printf("Element not found");
    return;
    }
    if(s1==s2)
    {
      print("Both belonmgs to same set");
      return;
    }
    t=s2;
    while(t!=NULL)
    {
      t->rep=s1;
      t=t->next;
    }
    t=s1;
    while (t->next!=NULL)
      t=t->next;
    t->next=s2;
}
//Display set
void display(int x)
{
  struct node*r,*t;
  r=findset(x);
  if(r==NULL)
  {
    printf("Element not found");
    return;
  }
  print("\n set numbers counting %d:".x);
  for(t=r;t!=NULL;t=t->next)
    print("%d",t->data);
}
int main()
{
  int opt,a,b;
  do
  {
  printf("\n\n1.Make Set");
  printf("\n\n2.Findset");
  printf("\n\n3.UnionSet");
  printf("\n\n4.Display");
  printf("\n\n5.Exit");
  printf("\nEnter Ypur option");
  scanf("%d",%opt);
  switch(opt)
  {
    case 1;
      printf("Enter the data:");
      scanf("%d",&a);
      makeset(a);
      break;
    case 2;
      print("Enter set value:");
      scanf("%d",&a);
      if(findset(a)!=NULL)
        printf("set fount representative=%d",findset(a)->data;
      else
        printf("Element not found");

