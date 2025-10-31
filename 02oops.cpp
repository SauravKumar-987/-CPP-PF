#include <iostream>
#include <string>
using namespace std;

//Encapsulation :

class Student {
private: // by default if no access modifier mention
	int uid;

public:
	string name;
	string degree;
	int yoj;

	void yog( string degree, int yoj) {
		if(degree=="BE") cout<<yoj+4<<"\n";
		else cout<<yoj+3<<"\n";
	}
	
	//Student() = default; // when we define any constructor(parametrized) 
                        //default is not automatically created
                        
    // we can also define cosntructr outside of class by declaring in class -> Student();
    //and defining/initialising outside of class -> Student::Student() = default;
    
    Student();
    
	Student( int id, string naam, string deg, int join) {
		uid = id;
        name = naam;
        degree = deg;
        yoj = join;

	}
};

Student::Student() = default;

int main()
{
//initialization using default constructor
	Student s1;
	s1.name = "SRV";
	s1.degree = "BE";
	s1.yoj = 2021;
	s1.yog(s1.degree, s1.yoj); // without s1. gives scope error

//Parameterized
    Student s2(274, "Saurav","BA", 2021);
    s2.yog(s2.degree, s2.yoj);

	return 0;
}