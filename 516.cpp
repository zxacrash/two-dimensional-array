#include <iostream>
#include <vector>
using namespace std;

int main() {
    int w, h;
    cin >> w >> h;

    int n;
    cin >> n;

    vector<vector<int>> canvas(h, vector<int>(w, 0));

    for (int k = 0; k < n; k++) {
        int x1, y1, x2, y2;
        cin >> x1 >> y1 >> x2 >> y2;

        for (int i = y1; i < y2; i++) {
            for (int j = x1; j < x2; j++) {
                if (i >= 0 && i < h && j >= 0 && j < w)
                    canvas[i][j] = 1;
            }
        }
    }

    int unpainted = 0;
    for (int i = 0; i < h; i++) {
        for (int j = 0; j < w; j++) {
            if (canvas[i][j] == 0)
                unpainted++;
        }
    }

    cout << unpainted << endl;
    return 0;
}