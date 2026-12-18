C Program
#include <stdio.h>
#define MAX 205
int a[MAX], b[MAX], n, m;
int same(int i, int j) {
 if (i >= n || j >= m) return i >= n && j >= m;
 if (a[i] == -1 || b[j] == -1)
 return a[i] == -1 && b[j] == -1;
 if (a[i] != b[j]) return 0;
 return same(2*i+1, 2*j+1) && same(2*i+2, 2*j+2);
}
int main(void) {
 int i;
 scanf("%d", &n);
 for (i = 0; i < n; i++) scanf("%d", &a[i]);
 scanf("%d", &m);
 for (i = 0; i < m; i++) scanf("%d", &b[i]);
 printf("%s\n", same(0, 0) ? "true" : "false");
 return 0;
}
