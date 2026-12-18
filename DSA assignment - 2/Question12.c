C Program
#include <stdio.h>
#define MAX 1005
int a[MAX], n, prevIndex = -1, first = -1, second = -1;
void inorder(int i) {
 if (i >= n || a[i] == -1) return;
 inorder(2*i+1);
 if (prevIndex != -1 && a[prevIndex] > a[i]) {
 if (first == -1) first = prevIndex;
 second = i;
 }
 prevIndex = i;
 inorder(2*i+2);
}
int main(void) {
 int i, t;
 scanf("%d", &n);
 for (i = 0; i < n; i++) scanf("%d", &a[i]);
 inorder(0);
 if (first != -1 && second != -1) {
 t = a[first]; a[first] = a[second]; a[second] = t;
 }
 for (i = 0; i < n; i++) {
 if (a[i] == -1) printf("null ");
 else printf("%d ", a[i]);
 }
 printf("\n");
 return 0;
}
