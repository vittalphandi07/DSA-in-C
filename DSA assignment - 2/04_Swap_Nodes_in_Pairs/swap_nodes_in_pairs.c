C Program
#include <stdio.h>
#include <stdlib.h>
typedef struct Node {
 int data;
 struct Node *next;
} Node;
int main(void) {
 int n, i, x;
 Node *head = NULL, *tail = NULL, *p, *q, *r, dummy;
 scanf("%d", &n);
 for (i = 0; i < n; i++) {
 scanf("%d", &x);
 p = (Node *)malloc(sizeof(Node));
 p->data = x; p->next = NULL;
 if (!head) head = p;
 else tail->next = p;
 tail = p;
 }
 dummy.next = head;
 p = &dummy;
 while (p->next && p->next->next) {
 q = p->next;
 r = q->next;
 q->next = r->next;
 r->next = q;
 p->next = r;
 p = q;
 }
 for (p = dummy.next; p; p = p->next)
 printf("%d ", p->data);
 printf("\n");
 return 0;
}
