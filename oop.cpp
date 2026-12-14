#include <iostream>
using namespace std ;
class Student {
    private :
        int id ;
        string name ;
        float gpa ;

    public :
    //SEETER
        void setID (int i){
            id = i ;
        }
        void setName (int n ){
            id = n ;
        }
        void setGpa (int g){
            id = g ;
        }
    //GETTER
        int getID (){
            cout <<"ID : " << id << endl ;
        }
        string getName (){
            cout <<"Name : " << name << endl ;
        }
        float getGpa (){
            cout <<"Gpa : " << gpa << endl ;
        }

        void show_data(){
            cout <<"ID : " << id << endl ;
            cout <<"Name : " << name << endl ;
            cout <<"Gpa : " << gpa << endl ;
        }

};
int main (){
    
    return 0 ;
}
