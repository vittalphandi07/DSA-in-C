C Program
#include <stdio.h>
#include <stdlib.h>
typedef struct Node {
 int val;
 struct Node *left, *right;
} Node;
Node *makeNode(int v, Node *l, Node *r) {
 Node *p = (Node *)malloc(sizeof(Node));
 p->val = v; p->left = l; p->right = r;
 return p;
}
int generate(int lo, int hi, Node **out) {
 int count = 0, root, i, j;
 if (lo > hi) {
 out[0] = NULL;
 return 1;
 }
 for (root = lo; root <= hi; root++) {
 Node *left[1500], *right[1500];
 int nl = generate(lo, root - 1, left);
 int nr = generate(root + 1, hi, right);
 for (i = 0; i < nl; i++)
 for (j = 0; j < nr; j++)
 out[count++] = makeNode(root, left[i], right[j]);
 }
 return count;
}
/* Preorder output: # represents a missing child. */
void printTree(Node *p) {
 if (!p) { printf("# "); return; }
 printf("%d ", p->val);
 printTree(p->left);
 printTree(p->right);
}
int main(void) {
 int n, i, total;
 Node *trees[1500];
 scanf("%d", &n);
 total = generate(1, n, trees);
 printf("Total trees: %d\n", total);
 for (i = 0; i < total; i++) {
 printTree(trees[i]);
 printf("\n");
 }
 return 0;
}
