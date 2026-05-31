#include <iostream>
using namespace std;

//If you do not bind a nickname (&) to another variable. gg

/* int main()
{
    int &haha;
} */

//Const also you cannot not initialize it cause: you are saying you cant modify it, but havent mentioned the thing which isnt modifiable itself
/* int main()
{
    const int a;
} */
 
//unitiliased ptr works but not same as nullptr; it points at random address
/* int main()
{
    int *p; //Not same as nullptr
} */

// Not a compilation error but will cause it to print random letters GG
/* int main()
{
    char s4[] {'h', 'k' , 'i'};
    cout << s4;
} */

//Segmentation fault: //ALL THIS OK, for anything other than char it works, cause char pointer prints the char itself and not pointer address
/* int main()
{
    int a = 10;
    int *p = &a;
    cout << p << endl;

    int *h = nullptr;
    cout << h << endl;
    
    

    char* j = nullptr; //segmentation fault
    cout << j;
} */

//DELETE PTR WITH GARBAGE VALUE - gg
/* int main()
{
    int *p = nullptr;
    delete p;

    int *a;
    delete a;
}
 */

 //REDEFINATION ERROR:
/*  class W 
{ int c; }; 

//DOUBLE DEFINATION ERROR:
class W 
{ int d; };  */

//ALL POINTERS IN A 64 BIT SYSTEM WILL HAVE A SIZE OF 64 BIT (CAUSE THATS THE STANDARD SIZE OF AN ADDRESS)
//ALL POINTERS IN A 32 BIT SYSTEM WILL HAVE A SIZE OF 32 BIT (CAUSE THATS THE STANDARD SIZE OF AN ADDRESS)

//So it doesnt matter if you define a pointer class inside the class itself, it will work even if the class hasnt finished defining.
//Cause address is standard
//ERROR: cannot contain the class itself- only pointer
/* class cell
{
    int info;
    cell name; 
} */

//Forward declaration for pointer okay but not for class.
/* 
class Cell; 

class List
{
    int size;
    Cell data; //NOT OK; CANT FORWARD DECLARE cause I dont know the full structure of class.
    Cell* data;  //OK
    
};
*/
//FORWARD DECLARATION AFTER CLASS DEFINATION IS OK , not redefination, be careful of {};
/* class cell
{
    int data;

};
class cell
int main() {return 0;} */

//Paranthesis cant be use for data members:
/* 
class cell
{
    int data (10);
    
};
*/

//{} init for private class members.
/* class Word
{
    public:
    int f;
    const char * str;
};

//SOME PRIV
class Sent
{   
    private:
    int a;
    public:
    int f;
    const char * str;
};

int main()
{
    //ERROR: Sent s = {1 , 1, "Hello"};
    Word movie {1 , "Titanic"};
} */


//A constructor or Deconstructor cant return a value:
/* class Sent
{   
    private:
    int a;
    public:
    int f;
    const char * str;
    Sent()
    {
        return void; //ERROR: not even void
    }
}; */

//ERROR: PARAMETERIZED CONSTRUCTOR WITHOUT ALL PARAMETERS in object: COMPILER WONT GENERATE A AUTO CONSTRUCtorR
/* class Word              
{ 
    int frequency; char* str;
  public: Word(const char* s, int k = 0)
  {
  };
};

int main() { Word movie; }	// which constructor? */


//Copy constructor without &
/* class Haha
{   
    private:
    int a;
    int b;

    public:
        Haha(int a, int b) {this->a = a; this->b = b;}
        Haha(const Haha h) {this->a = h.a; this->b = h.b;}
};

int main()
{
    Haha h(1 , 6);
    Haha a = h;
} */
//one copy constructor would need another and infinite

//RUN TIME ERROR CAUSE:#include <iostream>
/* using namespace std;

class A {
    private:
    int* p;
    int size;
    public:
    A(int s) {
        size = s;
        p = new int[size];
    }
    ~A() { delete[] p; } // This is the destructor, NOT copy constructor
    // A(const A& aa) {
    //    size = aa.size;
    //    p = aa.p;
    // }
};

int main() {
    A desmond(5);    // ERROR: No default constructor
    A cool(desmond);  // Would call copy constructor if it existed
    return 0;
} */

//P IS ALREADY KILLED ONCE CAUSE OF COOL, CANT KILL TWICE IN DESMOND



//CANNOT BIND NON CONST REF TO RVALUE (TEMP VALUE)
//can with const though
/* int main()
{
    int & r = 40; //ERROR
    const & b = 50;
} */

/* int main() //THIS IS OKAY CONST REF TO NON CONST BUT
{
    int r = 50;
    const int &b  = r;
} */

/* int main() //THIS ISNT 
{
    const int r = 50;
     int &b  = r;
} */

/* int & haha( int value)
{
    return value;
}

int main()
{
    int a = 10;
    int &b = a;

    b = 50;
    const int &c = 100; //basically guarantees the compiler that I wont change the rvalue literal
    haha(5) = 100;

}

 */


//RUNTIME ERROR: DANGLING REF LOCAL VARIABLE DOESNT EXIST AFTER FUNCTION

/* int& f() {
    int x = 1;
    return x;
}
int main() {
    int& x = f();
    x = 2;
} */

//fix1 :
/* int x
int& f() {
    x = 1;
    return x;
}
int main() {
    int& x = f();
    x = 2;
} */

//fix2: static works for the entire program

/* int& f() {
    static int x = 1;
    return x;
}
int main() {
    int& x = f();
    x = 2;
} */

//fix 3: pass by value:

/* int f() {
    int x = 1;
    return x;
}
int main() {
    int x = f();
    x = 2;
} */

//INHERITENCE:

/* class A 
{
    int a;

    public:
    A() {};
    int random(){
        return 0;
    }
    //random2();// ERROR OTHER WAY AROUND CANNOT
};

class B: public A
{
    B()
    {
        random(); //derived class can call base case
    }
    int random2()
    {
        return 0;
    }
}; */


/* class A 
{

};

class B : public  A{

};


int main()
{
    A * p = new A;
    A a;
    B b;
    A& q = a;
    A * h = new B; 
    // B* j = new A; // BAD GUY
   //parent pointer can point towards child type pointer
// same for ref

    A& haha = b;
    // B& hehe  = a; // BAD GUY
}
 */
/* 

class A {
public:
    void f() {cout << "hi";};
};

class B : public A {
public:
    void f(){cout << "hi";};
};

int main()
{A b;
b.f();} */

/* class A {
public:
    virtual void f(int x) {} //cannot put override here
};

class B : public A {
public:
    void f() override {cout << "hi";} // you thought u overrode but u didnt
};

int main()
{

} */


//Function templatE: Diff params
/* template <typename T>
inline const T& larger(const T& a, const T& b)
{
    return (a > b) ? a : b;
}


int main()
{
    double result = larger(1, 2.3);
} */

// NOT a compilation error but : will compare address of const char* and not the size
/* #include <iostream>     
using namespace std;

template <typename T> const T&
    larger(const T& a, const T& b) { return (a < b) ? b : a; }

int main()
{
    const char* m = "microsoft";
    const char* a = "apple";
    
    cout << larger(a, m) << " is better!" << endl;
    cout << larger(m, a) << " is better!" << endl;
    return 0;
} */


// warning
/* template <typename T1, typename T2>
inline const T1& larger(const T1& a, const T2& b)
    { cout << "general case: "; return (a < b) ? b : a; }

int main() 
{
    cout << larger (4.5 , 5); // Can without <double>
}
 */
// PROBLEM: if we compare two thinbgs using < in c++ we need to make sure they are same type -> so in this case wd convert int using temporary object
// if we use ? tenary operator then we need to return the indiv types no matter what, hence we create another temp box using which we return thr original value 
// same for if the return type and the actual return doesnt match
// since its returning by ref and its temp object -> we will get a warning.



// since no parameter we cant predict what type T can be --> COMPILATION ERROR

#include <iostream>     
using namespace std;
template <typename T> T* create() { return new T; };
template <typename T> void f() { T a; cout << a << endl; }
int main() 
{ 
         // create(); f();  THIS IS WHERE THE ERROR IS\
         
         // CAN STILL USE IT
         create <double> (); 
         f <int> (); 

         // NOW C++ KNOWS what to predict - explicit conversion
}
