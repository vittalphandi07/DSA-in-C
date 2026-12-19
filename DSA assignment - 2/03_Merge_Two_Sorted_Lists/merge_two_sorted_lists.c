C Program
#include <stdio.h>
#include <stdlib.h>
typedef struct Node {
 int data;
 struct Node *next;
} Node;
Node *readList(int n) {
 Node *head = NULL, *tail = NULL, *p;
 int i, x;
 for (i = 0; i < n; i++) {
 scanf("%d", &x);
 p = (Node *)malloc(sizeof(Node));
 p->data = x; p->next = NULL;
 if (head == NULL) head = p;
 else tail->next = p;
 tail = p;
 }
 return head;
}
Node *merge(Node *a, Node *b) {
 Node dummy, *t = &dummy;
 dummy.next = NULL;
 while (a && b) {
 if (a->data <= b->data) {
 t->next = a; a = a->next;
 } else {
 t->next = b; b = b->next;
 }
 t = t->next;
 }
 t->next = a ? a : b;
 return dummy.next;
}
int main(void) {
 int n, m;
 Node *a, *b, *p;
 scanf("%d", &n);
 a = readList(n);
 scanf("%d", &m);
 b = readList(m);
 p = merge(a, b);
 while (p) {
 printf("%d ", p->data);
 p = p->next;
 }
 printf("\n");
 return 0;
}
