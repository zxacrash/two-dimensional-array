#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    int arr[n][n];
    vector <long> arrn;
 
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> arr[i][j];
        }
}
    for( int i = 0; i < n ; i++){
        int s=0;
        for( int j = 0; j < n ; j++){
            if( arr[i][j] > s)
            s= arr[i][j];

        }
        arrn.push_back(s);
        
    }

    for( int i=0 ; i < n ; i++){
        for( int j=0 ; j < n ; j++){
            arr[i][j]=arrn[i];
            
        }
    }
    for( int i=0; i < n; i++){
        for( int j =0; j < n; j++){
            cout << arr[i][j]<< " ";

        }
        cout << endl;
    } 

}