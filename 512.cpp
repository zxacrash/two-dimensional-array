#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;
    int arr[n][m];

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> arr[i][j];

            float root = sqrt(arr[i][j]);
            if (fabs(root - round(root)) < 1e-9) {  
                arr[i][j] = (long)round(root);
            }
        }
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cout << arr[i][j];
            if (j < m - 1) cout << ' ';
        }
        cout << '\n';
    }

    return 0;
}