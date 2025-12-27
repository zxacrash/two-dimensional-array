#include <iostream>
using namespace std;
#include <vector>
int main(){
     int n;
    cin >> n;
    int arr[n][n];
    vector <long> arr2;

 int a=-99999;
 int b=1, c=1;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> arr[i][j];
            if(i==j and arr[i][j]>a){
                a=arr[i][j];
                b=i+1;c=j+1;

            }
            
        }
    }

    cout<< "Maximum element is: " << a << " with coordinates: " << b << ";" << c;
    


}