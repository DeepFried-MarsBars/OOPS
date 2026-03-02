#include <stdio.h>

int main()
{
    int t;
    scanf("%d", &t);
    while (t--) {
        int n;
        scanf("%d", &n);
        long long H[n];
        for (int i = 0; i < n; i++)
            scanf("%lld", &H[i]);
        long long a = 0, c = 1;
        for (int i = 1; i < n; i++)
        {
            if (H[i] == H[i - 1])
                c++;
            else
            {
                a += c * (c + 1) / 2;
                c = 1;
            }
        }
        a += c * (c + 1) / 2;
        printf("%lld\n", a);
    }
    return 0;
}
