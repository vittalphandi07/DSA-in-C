C Program
#include <stdio.h>
#include <string.h>
#define MAX 10005
int main(void) {
 char s[MAX], st[MAX];
 int top = -1, i, ok = 1;
 scanf("%10000s", s);
 for (i = 0; s[i]; i++) {
 char c = s[i];
 if (c == '(' || c == '[' || c == '{')
 st[++top] = c;
 else {
 if (top == -1) { ok = 0; break; }
 if ((c == ')' && st[top] != '(') ||
 (c == ']' && st[top] != '[') ||
 (c == '}' && st[top] != '{')) {
 ok = 0; break;
 }
 top--;
 }
 }
 if (top != -1) ok = 0;
 printf("%s\n", ok ? "true" : "false");
 return 0;
}
