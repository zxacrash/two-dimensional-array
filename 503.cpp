#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    int arr[n][n];

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> arr[i][j];
        }
    }

    int maxx = arr[0][0];
   

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (arr[i][j] > maxx) {
                maxx = arr[i][j];
                
            }
        }
    }
     for(int i=0; i < n; i++){
        for(int j=0 ; j < n ; j++){
            if(arr[i][j] == maxx){
                arr[i][j]=0;

            }
        }

            }
            maxx=arr[0][0];
    for(int i=0; i < n; i++){
        for( int j=0; j<n ; j++){
            if(maxx< arr[i][j])
            maxx=arr[i][j];
        }
    }   
      
    
    cout << maxx;
    return 0;
}