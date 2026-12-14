#include <iostream>
#include <vector>
using namespace std;
int main() {
    int size ;
    cout <<"Enter your size :";
    cin >> size ;
    int arr [size] ;
    for (int i = 0 ; i<size ; i++ ){
        cout <<"Enter arr["<<i<<"] : ";
        cin>>arr[i];
    }
    int posCount = 0 ;
    int negCount = 0 ;
    int zeroCount = 0 ;

    for (int i = 0 ; i<size ; i++ ){
        if (arr[i]==0) zeroCount++ ;
        else if (arr[i]<0) negCount++ ;
        else posCount++ ;
    }

    cout <<"Positive Count : " << posCount << endl ;
    cout <<"Negative Count : " << negCount << endl ;
    cout <<"Zero Count : " << zeroCount << endl ;
    return 0;
}