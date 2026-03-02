#include <stdio.h>
int main()
{
int t;
scanf("%d", &t);
while (t--)
{int men, women;
scanf("%d %d", &men, &women);
if (men >= 100 || women >= 100)
{printf("Invalid Input\n");
continue;}
int w[100] = {0};
for (int i = 0; i < men; i++)
{for (int j = 0; j < women; j++)
{char c;
scanf(" %c", &c);
w[j] += (c == '1');}}
long long tot = 0;
for (int j = 0; j < women; j++)
{tot += (long long)w[j] * (w[j] - 1) / 2;}
printf("%lld\n", tot);
}
return 0;
}