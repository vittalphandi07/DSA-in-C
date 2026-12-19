C Program
#include <stdio.h>
#define MAX 2005
int a[MAX], n;
int mirror(int i, int j) {
 if (i >= n || j >= n) return i >= n && j >= n;
 if (a[i] == -1 || a[j] == -1)
 return a[i] == -1 && a[j] == -1;
 if (a[i] != a[j]) return 0;
 return mirror(2*i+1, 2*j+2) &&
 mirror(2*i+2, 2*j+1);
}
int main(void) {
 int i;
 scanf("%d", &n);
 for (i = 0; i < n; i++) scanf("%d", &a[i]);
 printf("%s\n", (n == 0 || a[0] == -1 || mirror(1, 2)) ? "true" : "false");
 return 0;
}
