C Program
#include <stdio.h>
#include <stdlib.h>
typedef struct Node {
 int data;
 struct Node *next;
} Node;
int main(void) {
 int n, k, i, x;
 Node *head = NULL, *tail = NULL, *p, *newTail;
 scanf("%d", &n);
 for (i = 0; i < n; i++) {
 scanf("%d", &x);
 p = (Node *)malloc(sizeof(Node));
 p->data = x; p->next = NULL;
 if (!head) head = p;
 else tail->next = p;
 tail = p;
 }
 scanf("%d", &k);
 if (head && head->next) {
 int len = 1;
 for (p = head; p->next; p = p->next) len++;
 k %= len;
 if (k) {
 tail->next = head;
 newTail = head;
 for (i = 1; i < len - k; i++) newTail = newTail->next;
 head = newTail->next;
 newTail->next = NULL;
 }
 }
 for (p = head; p; p = p->next) printf("%d ", p->data);
 printf("\n");
 return 0;
}
