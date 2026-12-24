#include <iostream>
#include <vector>
using namespace std;

int countCoinCombinations(int targetAmount, const vector<int>& coinDenominations) {
    vector<long long> dp(targetAmount + 1, 0);
    dp[0] = 1;

    for (int coin : coinDenominations) {
        for (int amount = coin; amount <= targetAmount; ++amount) {
            dp[amount] += dp[amount - coin];
        }
    }

    return static_cast<int>(dp[targetAmount]);
}