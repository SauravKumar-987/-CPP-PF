# C++ Memory

## Types : 
1. Stack -> static memory ->allocation size need to be known at compile time 
2. Heap -> dynamic memory -> allocation depends on runtime variable

> Both stack and heap stored in RAM, difference is   determined by OS when program runs
### Difference in Heap and Stack
| Parameters                     | Stack                          | Heap                                     |
|-------------------------------|--------------------------------|------------------------------------------|
| Size of available memory      | Limited (usually small in MB)        | Much larger than stack                   |
| Way memory is found/allocated | Automatically by compiler      | Manually by programmer (`new`/`malloc`)  |
| Speed of memory allocation    | Faster                         | Slower due to dynamic allocation         |
| Way we request memory in code | By declaring variables normally (`int x = 5;`) | Using dynamic allocation (`int* x = new int; `<br> ` *x = 5;` or `malloc`) |

> - Heap memory is allocated with `new` keyword 
> - `new` calls C function `malloc` 
> -  OS find contigious chunk of memory and returns a pointer to it

## `new` & `delete` keyword for dynamic memory 

# Pointers 
- pointer is a variable that stores the memory address of another variable
- when to use pointer
  - must use with inheritance
  - pointing large data(as lare data can't live on stack)
  - mdifying variable passed into function 

# References
- References are safe pointer
- it is safe because , a reference must point to a existing data, and can never point to nothing/nullptr
- insteead of `*` we use `&` for references

# Resource Acquisition in Initializtion(RAII)