C Program
#include <stdio.h>
#include <string.h>
#define MAX 30005
int main(void) {
 char s[MAX];
 int st[MAX], top = -1, i, last = -1, best = 0;
 scanf("%30000s", s);
 for (i = 0; s[i]; i++) {
 if (s[i] == '(') st[++top] = i;
 else {
 if (top == -1) last = i;
 else {
 top--;
 if (top == -1) {
 if (i - last > best) best = i - last;
 } else if (i - st[top] > best) {
 best = i - st[top];
 }
 }
 }
 }
 printf("%d\n", best);
 return 0;
}
