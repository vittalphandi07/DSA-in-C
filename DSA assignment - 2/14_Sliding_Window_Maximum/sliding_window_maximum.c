C Program
#include <stdio.h>
#define MAX 100005
int a[MAX], dq[MAX];
int main(void) {
 int n, k, i, front = 0, rear = -1;
 scanf("%d", &n);
 for (i = 0; i < n; i++) scanf("%d", &a[i]);
 scanf("%d", &k);
 for (i = 0; i < n; i++) {
 while (front <= rear && dq[front] <= i-k) front++;
 while (front <= rear && a[dq[rear]] <= a[i]) rear--;
 dq[++rear] = i;
 if (i >= k-1) printf("%d ", a[dq[front]]);
 }
 printf("\n");
 return 0;
}
