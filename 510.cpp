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
            if(i>0 and j==0)
            arr[i][j]=i;
            else if(i==0 and j>0) arr[i][j]=j;
            else if(i==j)
            arr [i][j]=j*i;
            else 
            arr[i][j]=0;
        }
    }

    for(int i = 0; i < n; ++i){
        for(int j = 0; j < n; ++j){
            
                cout << arr[i][j] << " " ;
               
            
        }
        cout << endl;
    }
  
    return 0;
  

}