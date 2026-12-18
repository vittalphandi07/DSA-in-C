C Program
#include <stdio.h>
long long dp[20];
int main(void) {
 int n, i, j;
 scanf("%d", &n);
 dp[0] = dp[1] = 1;
 for (i = 2; i <= n; i++) {
 dp[i] = 0;
 for (j = 1; j <= i; j++)
 dp[i] += dp[j - 1] * dp[i - j];
 }
 printf("%lld\n", dp[n]);
 return 0;
}
