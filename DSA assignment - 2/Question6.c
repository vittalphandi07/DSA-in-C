C Program
#include <stdio.h>
#include <stdlib.h>
typedef struct Node {
 int data;
 struct Node *next;
} Node;
int main(void) {
 int n, i, x;
 Node *head = NULL, *tail = NULL, *p, *del;
 scanf("%d", &n);
 for (i = 0; i < n; i++) {
 scanf("%d", &x);
 p = (Node *)malloc(sizeof(Node));
 p->data = x; p->next = NULL;
 if (!head) head = p;
 else tail->next = p;
 tail = p;
 }
 p = head;
 while (p && p->next) {
 if (p->data == p->next->data) {
 del = p->next;
 p->next = del->next;
 free(del);
 } else p = p->next;
 }
 for (p = head; p; p = p->next) printf("%d ", p->data);
 printf("\n");
 return 0;
}
