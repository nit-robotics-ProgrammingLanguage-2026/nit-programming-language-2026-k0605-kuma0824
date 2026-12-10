#include <stdio.h>

int main(void)
{
    int n;
    long long total = 0;
    long long number;

    scanf("%d", &n);

    if (n < 0)
    {
        printf("NG");
        return 0;
    }

    // 2からnまで偶数を順番に確認する
    for (number = 2; number <= n; number += 2)
    {
        // 確認した偶数を合計に加える
        total += number;
    }

    printf("%lld", total);

    return 0;
}
