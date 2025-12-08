// c++ assignment 
//difference btwn float and double
//A float  is less accurate than a double and it has 4 bytes in memeory
//A double is more accurate than a float and it has 8bytes in memeory




// A c++ mimic friend program on attributes

#include <iostream>
using namespace std;

class Friend {
    public:
    string name; // attribute 1
    int age;    //attribute 
    string hobby="playing football";

    void greet() { //Behaviour/method
        cout <<"Hi my name is "<<name<<" and i am "<<age<<" years old and i enjoy "<< hobby<<endl;
    }
};

//creating an object
int main() {
    Friend x;
    x.name= "Churchill";
    x.age= 21;
    x.hobby="playing football";
    
    x.greet();  //calling the behaviour
    return 0;
}