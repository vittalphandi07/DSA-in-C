C Program
#include <stdio.h>
#define MAX 100005
int a[MAX], maxD[MAX], minD[MAX];
int main(void) {
 int n, limit, i, left = 0, best = 0;
 int mf = 0, mr = -1, nf = 0, nr = -1;
 scanf("%d", &n);
 for (i = 0; i < n; i++) scanf("%d", &a[i]);
 scanf("%d", &limit);
 for (i = 0; i < n; i++) {
 while (mf <= mr && a[maxD[mr]] < a[i]) mr--;
 maxD[++mr] = i;
 while (nf <= nr && a[minD[nr]] > a[i]) nr--;
 minD[++nr] = i;
 while (a[maxD[mf]] - a[minD[nf]] > limit) {
 if (maxD[mf] == left) mf++;
 if (minD[nf] == left) nf++;
 left++;
 }
 if (i-left+1 > best) best = i-left+1;
 }
 printf("%d\n", best);
 return 0;
}
