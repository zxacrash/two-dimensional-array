#include <iostream>
using namespace std;

int main() {
    int n,m,maxx=99999,ind;
    cin >> n>>m;
    int arr[n][m];

    for (int i = 0; i < n; i++) {
        int ss=0;
        for (int j = 0; j < m; j++) {
            cin >> arr[i][j];
            ss+=arr[i][j];

        }
        if (maxx>ss){
            maxx=ss;
            ind=i+1;

        }
    }
    cout << ind;
}