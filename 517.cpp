#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int a, b;
    cin >> a >> b;

    if (a < 8 && b < 8) {
        char f[8][8];

        for (int i = 0; i < 8; ++i) {
            for (int j = 0; j < 8; ++j) {
                if (i == a && j == b)
                    f[i][j] = '1'; 
                else if (a == i || b == j || abs(a - i) == abs(b - j))
                    f[i][j] = '2'; 
                else
                    f[i][j] = '*'; 
            }
        }
        for (int i = 0; i < 8; ++i) {
            for (int j = 0; j < 8; ++j) {
                cout << f[i][j] << ' ';
            }
            cout << endl;
        }
    } else {
        cout << "Impossible";
    }

    return 0;
}