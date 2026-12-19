C Program
#include <stdio.h>
#define MAX 205
int a[MAX], n, first = 1;
void inorder(int i) {
 if (i >= n || a[i] == -1) return;
 inorder(2 * i + 1);
 if (!first) printf(" ");
 printf("%d", a[i]); first = 0;
 inorder(2 * i + 2);
}
int main(void) {
 int i;
 scanf("%d", &n);
 for (i = 0; i < n; i++) scanf("%d", &a[i]);
 inorder(0);
 printf("\n");
 return 0;
}
