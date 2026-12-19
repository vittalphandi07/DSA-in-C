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
int main(){int n;char a[2005][32];scanf("%d",&n);for(int i=0;i<n;i++)scanf("%31s",a[i]);N*r=build(a,n,0);if(!r){puts("[]");return 0;}N**q=malloc((n+1)*sizeof(N*));int h=0,t=0;q[t++]=r;printf("[");while(h<t){int z=t-h;printf("%s[",h==0?"":",");for(int i=0;i<z;i++){N*p=q[h++];printf("%d%s",p->v,i==z-1?"":",");if(p->l)q[t++]=p->l;if(p->r)q[t++]=p->r;}printf("]");}puts("]");free(q);}
