# Programming Fundamentals with C++
[Interview Qustions](https://www.turing.com/interview-questions/c-plus-plus)

## Antomy of cpp

```cpp
#include<iostream>
``` 


- lines start with # are called [preprocessor directive](https://www.wscubetech.com/resources/c-programming/preprocessors)
  - preprocessor runs before actual code compilations
  -   
 
 | **Directive Type**         | **Directive**                                                 | **Purpose**                                                    | **Example**                                                                 |
|----------------------------|---------------------------------------------------------------|----------------------------------------------------------------|-----------------------------------------------------------------------------|
| **Macro Definition**       | `#define`, `#undef`                                           | Define constants or macros, or remove a macro definition       | `#define PI 3.14`<br>`#undef PI`                                            |
| **File Inclusion**         | `#include <file>` / `#include "file"`                         | Include standard or user-defined header files                  | `#include <stdio.h>`<br>`#include "my.h"`                                   |
| **Conditional Compilation**| `#if`, `#ifdef`, `#ifndef`, `#else`, `#elif`, `#endif`        | Compile specific parts of code based on conditions             | `#ifdef DEBUG`<br>`#endif`                                                  |
| **Other Directives**       | `#pragma`, `#line`                                            | Miscellaneous control (compiler-specific or meta control)      | `#pragma warning(disable:4996)`<br>`#line 100`                              |




---
 
```cpp
using namespace std;
```
- use to avoid name conflicts
  - Suppose two libraries define a function or class with the same name  namespaces help separate them.
- `namespace std` contains all standard C++ library entities. (`cout`, `cin`,`vector` etc.)

  - `using namespace std;` saves typing `std::` everywhere.
- [more on namespace](https://www.programiz.com/cpp-programming/std-namespace)
  ```cpp namespace MyNamespace {
    void display() {
        std::cout << "Inside MyNamespace" << std::endl;
     }
    }
  ```
   ```cpp
   MyNamespace::display();  // Accessing with scope resolution operator(::)
   ```
---

```cpp
int main(){
    cout<<"Hello World";
    return 0;
}
```
- `main()` is where program starts
- `main()` can have with or without arguments
### Can we write a C++ program without `main()` ?
Technically NO, but by using some exceptions, tricks, or compiler-specific behaviors like using macros
```cpp
#define main hello
#include <iostream>
using namespace std;

int hello() {
    cout << "This works but is cheating!" << endl;
    return 0;
}

```
## How C++ run and compile code?
1. **Preprocessor:** 
   - expand preprocsessor directives( start with #)
   - remove comments
>2. **Compiler:**
>   - checks syntax (grammatical error) and semantic 
>  errors (logical -> 1/0)
>   - converts into assembly code
>3. **Assembler:**
>   - converts into machine code (binary instruction)  
>   - convert/produce object file(.obj)
4. **Linker:**
   - produces a single runnable program (combines object files , links libraries)
   - converts into executable(.exe) 
5. **Loader:**
   - loads the executable file int memory(RAM) and run

![flow](img/1_IrSHHNvU188jmJtmnET6Eg.webp)
## Why cpp create a new exe file when its run?
- [Stackoverflow_article_answer](https://stackoverflow.com/questions/67868822/why-does-c-code-create-a-new-exe-file-when-it-is-run-in-vscode-and-why-is-it-s)

- .cpp contains human-readable source code that can't be executed directly, so it's compiled into machine code (binary instructions).

- .exe allows **direct, fast execution, portability** (runs without source code or compiler on the same OS), and **security** (hides source code).
- .exe is larger because it includes compiled code, startup code, and sometimes library ( implementation code) and debug info.
---

# OOPs (Object Oriented Programming System)
- OOPs is a way of writing computer programs by thinking of things as real-world objects
## OOPs Concepts
### 1. Foundation of OOPs

<details><summary>
 Classes: are user-defined data-types that groups    together variables and member functions into single-unit.
  </summary>

  - class are ***templates or blueprints***

  - CONSTRUCTORS : 
    - special method name after class 
    -  use for object initialisation 
    -  invoked automatically once at time of object creation
    -  always declare public 
    -  doesn't have return type 
    - types:- non-parametrized , parametrized, copy 

    
     

  ```cpp
  class Student {
      private: // by default if no access modifier mention
        int uid;

    public:
        string name;
        string degree;
        int yoj;

      void yog( string degree, int yoj) 
        {
          if(degree=="BE") cout<<yoj+4<<"\n";
          else cout<<yoj+3<<"\n";
        }

    Student() = default; // when we define any constructor(parametrized) default constructor is not automatically created we have to mannually create the default cosntructor
                      
    Student();

    //non-parametrized cosntructor
      Student() {
    degree = "BE";
      }
      //
      // parametrized cosntructor
    Student( int id, string naam, string deg, int join) {
      uid = id;
      name = naam;
      degree = deg;
      yoj = join;
      }
      // copy cosntructor: by default c++ gives a copy cosnructor but we can also make our own custom copy cosntructor 
      Student(Student &obj){
        this->name = obj.name;
        this->uid = obj.uid ;
        cout<<"Custom copy cosnstructor called"<<endl;
        cout<<name<<endl<<uid;
    }
      };

      //Student::Student() = default;  // we can also define cosntructor outside of class by declaring in class -> Student();
      //and defining/initialising outside of class -> Student::Student()
    
   ```

</details>

<details><summary>
  Objects: are runtime instance of class, occupies memory and can access class's properties and methods.
</summary>

  - objects are ***real world instances*** 
   - ***e.g:*** if `Student` is a class, then `Saurav` or `SRV` would be objects with their own data but the same structure

 ```cpp
 //creating object using default constructor
	Student s1;
	s1.name = "SRV";
	s1.degree = "BE";
	s1.yoj = 2021;
	s1.yog(s1.degree, s1.yoj); // without s1. gives scope error

 // using Parameterized constructor
    Student s2(274, "Saurav","BA", 2021);
    s2.yog(s2.degree, s2.yoj);

 // using array of objects(parametrized + array) (C++11 onward)
   Student arr2[] = {
    {104, "Ravi", "BE", 2022},
    {105, "Priya", "BTech", 2021},
    {106, "Ankit", "BE", 2023}
   };

 //using copy constructor
 Student s3 = s2;   // or Student s3(s2);

 // Dynamic bject
	Student *s4 = new Student(102, "Amit", "BTech", 2020);
    s4->yog();   // Use arrow operator for pointer access
    delete s4;   // Don’t forget to free memory (important!)


 ```   
</details>


## Principles of OOPs
1. <details><summary>  Encapsulation </summary>

    - binding of data & member function in a single unit  called class 

      | Concept                   | Description                                                                |
      | -------------------------- | -------------------------------------------------------------------------- |
      | **Data Hiding**            | Sensitive data (`private`) is hidden from outside classes.                 |
      | **Controlled Access**      | Only specific methods (`public`) can read/write that data.                 |
      | **Improves Security**      | Prevents unauthorized access or invalid data changes.                      |
      | **Increases Flexibility**  | You can change internal code without affecting other parts of the program. |
      | **Promotes Modularity**    | Each class handles its own data and behavior.                              | 
                              
    ```cpp
    #include <iostream>
    using namespace std;

    class Student {
    private:
        // ✅ Private data members — hidden from outside
        int uid;
        string name;
        int marks;

    public:
        // ✅ Public methods — control access to private data

        // Setter functions
        void setData(int id, string n, int m) {
            uid = id;
            name = n;

            // validation before setting marks
            if (m >= 0 && m <= 100)
                marks = m;
            else
                marks = 0;
        }

        // Getter functions
        void getData() {
            cout << "UID: " << uid << endl;
            cout << "Name: " << name << endl;
            cout << "Marks: " << marks << endl;
        }
    };

    int main() {
        Student s1;

        // Can't do this: s1.uid = 101;  ❌ (private)
        // Must use public setter:
        s1.setData(101, "Saurav", 90);

        s1.getData();
        return 0;
    }

      ```
     
  </details>

2. <details><summary>  Inheritance</summary>
</details>

3. <details><summary>  Encapsulation </summary>
</detail>

4. <details><summary>  Encapsulation </summary>
</details>


 