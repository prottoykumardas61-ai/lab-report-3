
#include <stdio.h>
#include <string.h>

#define MAX 10

long long countDigitSum(long long N, int S)
{
    if (N < 0)
        return 0;
    char num[MAX + 1];
    sprintf(num, "%lld", N);
    int len = strlen(num);
    long long dp[MAX + 1][100][2] = {0};
    dp[0][0][1] = 1;


    for (int i = 0; i < len; i++)
    {
        int limit = num[i] - '0';

        for (int sum = 0; sum <= S; sum++)
        {
            for (int tight = 0; tight <= 1; tight++)
            {
                if (dp[i][sum][tight] == 0)
                    continue;

                int maxDigit = tight ? limit : 9;

                for (int d = 0; d <= maxDigit; d++)
                {
                    int newSum = sum + d;

                    if (newSum > S)
                        continue;

                    int newTight = tight && (d == limit);

                    dp[i + 1][newSum][newTight] +=
                        dp[i][sum][tight];
                }
            }
        }
    }

    return dp[len][S][0] + dp[len][S][1];
}

int main()
{
    long long L, R;
    int S;
    printf("Enter L, R and S: ");
    scanf("%lld %lld %d", &L, &R, &S);
    long long result = countDigitSum(R, S)
                     - countDigitSum(L - 1, S);
    printf("Count: %lld\n", result);
    return 0;
}
