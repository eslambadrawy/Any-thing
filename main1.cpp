#include<iostream>
#include<cmath>
using namespace std;
int main()
{
    int size ;
    cout << "Enter your Size of array :";
    cin>>size ;
    int array [size] ;
    int newArray [size] ;
    for (int i = 0 ; i<size ; i++){
        cout <<"Enter Array ["<<i<<"] : ";
        cin >>array[i];
    }
    for (int i = 0 ; i<size ; i++){
        newArray [i]= array[size-i-1]; 
    }
    for (int i = 0 ; i<size ; i++){
        cout <<"Array ["<<i<<"] = "<<newArray[i]<<endl ;
    }

    return 0 ;
}