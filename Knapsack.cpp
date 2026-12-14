
#include <iostream>
using namespace std;

int main()
{
    int n, W;

    cout << "Enter number of items: ";
    cin >> n;

    int weight[100], value[100];

    cout << "Enter weights of items: ";

    for(int i = 0; i < n; i++)
        cin >> weight[i];

    cout << "Enter values of items: ";

    for(int i = 0; i < n; i++)
        cin >> value[i];

    cout << "Enter bag capacity: ";
    cin >> W;

    int dp[101][101] = {0};

    for(int i = 1; i <= n; i++)
    {
        for(int w = 0; w <= W; w++)
        {
            if(weight[i-1] <= w)
            {
                int include = value[i-1] +
                    dp[i-1][w-weight[i-1]];

                int exclude = dp[i-1][w];

                dp[i][w] = max(include, exclude);
            }
            else
            {
                dp[i][w] = dp[i-1][w];
            }
        }
    }

    cout << "Maximum Profit: " << dp[n][W];

    return 0;
}
