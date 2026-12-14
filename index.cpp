#include <iostream>
using namespace std;

//max element in array

int main() {
    int size ;
    cout <<"Enter your size :";
    cin >> size ;
    int arr [size] ;


    for(int i = 0 ; i < size ; i++) {
        cout <<"Enter arr["<<i<<"] : ";
        cin>>arr[i];
    }



    int max = arr[0];

    
    for(int i = 1 ; i < size ; i++) {
        if(arr[i] > max) {
            max = arr[i];
        }
    }
    cout <<"Max element in array is : "<<max<<endl;
    //end program
    return 0;
}