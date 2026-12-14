#include <iostream>
using namespace std ;
int main (){
    int i = 1 ;
    bool t = true , f = false , b ;

    b =(t && ((i++)%2==0));
    b=(f && ((i+=2)%2 == 0 ));
    cout << i << endl ;
    return 0 ;
}