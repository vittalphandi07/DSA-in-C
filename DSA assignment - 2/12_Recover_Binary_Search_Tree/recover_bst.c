#include <stdio.h>
#include <stdlib.h>
#include <string.h>
typedef struct N{int v;struct N*l,*r;}N;
N*build(char a[][32],int n,int unused){
 if(n==0||!strcmp(a[0],"null"))return NULL;
 N*root=malloc(sizeof *root);root->v=atoi(a[0]);root->l=root->r=NULL;
 N**q=malloc((n+1)*sizeof(N*));int h=0,t=0,k=1;q[t++]=root;
 while(h<t&&k<n){N*p=q[h++];if(k<n&&strcmp(a[k],"null")){p->l=malloc(sizeof *p->l);p->l->v=atoi(a[k]);p->l->l=p->l->r=NULL;q[t++]=p->l;}k++;if(k<n&&strcmp(a[k],"null")){p->r=malloc(sizeof *p->r);p->r->v=atoi(a[k]);p->r->l=p->r->r=NULL;q[t++]=p->r;}k++;}
 free(q);return root;
}
N*prevN,*firstN,*secondN;
void walk(N*p){if(!p)return;walk(p->l);if(prevN&&prevN->v>p->v){if(!firstN)firstN=prevN;secondN=p;}prevN=p;walk(p->r);}
void out(N*p,int*f){if(!p)return;printf("%s%d",*f?"":",",p->v);*f=0;out(p->l,f);out(p->r,f);}
int main(){int n,f=1;char a[2005][32];scanf("%d",&n);for(int i=0;i<n;i++)scanf("%31s",a[i]);N*r=build(a,n,0);walk(r);if(firstN&&secondN){int t=firstN->v;firstN->v=secondN->v;secondN->v=t;}printf("[");out(r,&f);puts("]");}
