#include <iostream>
using namespace std;

int main() {
    int n,m;
    cin >> n >> m;
    int arr[n][m];
    int arrn[n][m];

   
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> arr[i][j];
        }
    }

   
    for (int  i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            arrn[i][j] = arr[j][i];
        }
    }

    
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cout << arrn[i][j] << " ";
        }
        cout << endl;
    }
    return 0;
}