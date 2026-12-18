C Program
#include <stdio.h>
#define MAX 2005
int a[MAX], n, q[MAX];
int main(void) {
 int i, front = 0, rear = 0, level, count, j;
 scanf("%d", &n);
 for (i = 0; i < n; i++) scanf("%d", &a[i]);
 if (n == 0 || a[0] == -1) { printf("[]\n"); return 0; }
 q[rear++] = 0;
 while (front < rear) {
 count = rear - front;
 printf("[");
 for (j = 0; j < count; j++) {
 int idx = q[front++];
 printf("%d", a[idx]);
 if (j < count - 1) printf(" ");
 if (2*idx+1 < n && a[2*idx+1] != -1) q[rear++] = 2*idx+1;
 if (2*idx+2 < n && a[2*idx+2] != -1) q[rear++] = 2*idx+2;
 }
 printf("] ");
 }
 printf("\n");
 return 0;
}
