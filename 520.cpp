#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;

    vector<vector<int>> throws(n, vector<int>(m));

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> throws[i][j];
        }
    }

    int winner = 0;
    int bestThrow = -1;
    int bestSum = -1;

    for (int i = 0; i < n; i++) {
        int currentBest = throws[i][0];
        int currentSum = throws[i][0];

        for (int j = 1; j < m; j++) {
            currentBest = max(currentBest, throws[i][j]);
            currentSum += throws[i][j];
        }

        if (currentBest > bestThrow ||
            (currentBest == bestThrow && currentSum > bestSum) ||
            (currentBest == bestThrow && currentSum == bestSum && i < winner)) {
            bestThrow = currentBest;
            bestSum = currentSum;
            winner = i;
        }
    }

    cout << winner << endl;

    return 0;
}