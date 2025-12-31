#include<stdio.h>
#include<limits.h>
#define V 4
int parent[V], rank[V];
void makeSet(int x)
{
  parent[x]=x;
  rank[x]=0;
}
int findSet(int x)
{
   if(x != parent[x])
   {
       parent[x] = findSet(parent[x]);
   }   
   return(parent[x]);
   
}
void link(int x, int y)
{
   if(x!=y)
   {
      if(rank[x]>rank[y])
      {
        parent[y]=x;
      }
      else
      {
          parent[x]=y;
          if(parent[x]==parent[y])
          {
             rank[y]=rank[y] + 1;
          }
          
       }     
    }   
 } 
 void unionSet(int x, int y)
{
  link(findSet(x),findSet(y));
}
    
