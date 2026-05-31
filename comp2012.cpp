git     #include <iostream>
    #include <cstring>
    using namespace std;

    /*


    // {} INITIALIZER
    int main()
    {
        int w = 3.4;
        int x1 {6};

        const int y {'k'};
        cout << y;

        // int x = {6.4};
        // cout << x; //ERROR narrowing conversion cannot be performed for {} initializer


        const char s1[] = "Steve Jobs";
        const char s2[] =  {"Bill Gates"};
        const char s3[] = {'h' , 'k' , 'u' , 's' , 't' , '\0'};
        const char s4[]  {'h' , 'k' , 'u' , 's' , 't' , '\0'};

        cout << "s1 = " << s1 << endl;
        cout << "s2 = " << s2 << endl;
        cout << "s3 = " << s3 << endl;
        cout << "s4 = " << s4 << endl;

    }

    // {} can only be used in intialisation not if its already defined.
    int main()
    {
        int ww; ww{19}; 
    } */

    // Range-For loop
    /* int main()
    {
        cout << "Square" << endl;
        for (int i : {0 , 1 , 2 , 3 , 4})
            cout << i*i << endl;

        int range[] { 2, 5, 27, 40 };
        for (int i : range)
            cout << i << " = " << i*i << endl;

        for (int &i : range)
            i *= 2;

        for (int i : range)
            cout << i << " = " << i*i << endl;

    } */

    // Class Name 
    //C++ CLASSES follow name equivalence i.e they are only equal if they have the same name NOT same structure.

    /* class X
    { public: int a; };

    class X // redif not allowed
    { public: int b; };
    */


    //WHAT DOESNT WORK:
    /* 
    X x;
    Y y;
    */
    //WHAT WORKS: 
    // Y x;
    // Y y;

    /* int main()
    {
        x.a = y.b;

        //BUT
        x = y; //doesnt work
    }  
    */


    //CLASS DATA MEMBERS:

    //1): Can contain a class pointer type to its name
    /* class cell
    {
        int info;
        cell* name;  
    }; */

    /* class cell
    {
        int info;
        cell name; //ERROR: cannot contain the class itself
    } */

    //2): Forward declaration
    /* class Cell; 

    class List
    {
        int size;
        Cell data; //NOT OK; CANT FORWARD DECLARE cause I dont know the full structure of class.
        Cell* data;  //OK
        
    };

    class Cell //Defined later
    {
        int info;
        Cell* next;
    }; 
    */

    //Lexical (static) scope rules
    /* int height = 10; 
    class Weird
    {
        short height;
        Weird ()
        { height = 5;}
    }; */


    //() intilialization
    /* int main()
    {
        int c(1.8);
    } 
    */

    // Kill new pointer after created
    /* int main()
    {
        int *p = new int;
        delete p; //not killing p, but what p points to;
    } */

    /* class person
    {
        private:
            char* _name;
            int _age;
            person *_father, *_mother, *_child;

        public:
            person(const char * my_name, int my_age , person* my_father = nullptr,  person* my_mother = nullptr,  person* my_childr = nullptr);
            ~person();

            person* father() const;
            person* mother() const;
            person* child() const;

            void print_age() const;
            void print_name() const;
            void print_family() const;

            void have_child(person* baby);

    }; */



    //Inline Function: Calling a function is expensive : C++ MAY (NO GUARANTEE) optimize the code by replacing function call with the function code itself.
    //usually only few lines of code wala functions are optimizable
    //good to put inline keyword before member funciton but by default it is
    /* class Cell 
    {
        int data;
        inline void have_child(int x) { x = 5};
    }
    ; */


    //Member functions outside class NEEDS inline keyword not by default, in same header file
    /* class Cells
    {
        int data;
        void have_child(int x);
    };

    inline void Cells::have_child(int x)  {
        data = x;
    } */


    //Scope and :: (CONSTRUCTOR/DECONSTRUCTOR CANNOT RETURN A VALUE)
    /* int a;
    class haha
    {
        private:
        int a; //Data member
        public:
        haha() //constructor : CANNOT RETURN A VALUE
        {
            int a; //Local 
            a = 15; //Local variable
            // cout << a << endl;
            ::a = 10; //Global variable
            this -> a = 20; // data member
        }
        int getA()
        {
            return a;
        }
    };

    int main()
    {
        haha X;
        cout << a << endl; //global 
        //Cant access local
        cout << X.getA(); //data memeber;
    } */


    //Class Person
    /* class Person
    {
        private:
            char* _name;
            int _age;
            Person *_father, *_mother, *_child;

        public:
            Person(const char* my_name, int my_age, Person* my_father = nullptr, Person* my_mother = nullptr, Person* my_child = nullptr);
            ~Person();

        Person* father() const;
        Person* mother() const;
        Person* child() const;
        void print_age() const;
        void print_name() const;
        void print_family() const;
        void have_child(Person* baby);

    };
        
    void Person::have_child(Person* baby)
    {
        this->_child = baby;
    } */

    //Uniform Initialization Using the {} Initializers Again
    /* class Word
    {
    int a;
    };
    //Function declaration
    Word w();

    //braced init
    int main()
    {
    Word (w);
    Word {w};
    Word w {}; //default init
    }
    */


    //Const
    // Const before return type: For const before function return type: makes return type const.
    /* int c;
    int& haha(int a) 
    {
        c =  a+1;
        return c;
    }
    */

    //FOR A MEMBER FUNCTION: const can be put after function name, to state that it wont change its data members:
    /* class word
    {
        private:
        int a;

        public:
        word() {int a = 0;}
        int read() const 
        {
            //Expression must be modifiable lvalue
            return a;
        }
    };
    */
    /* 
    class Example {
    private:
        int data;
        
    public:
        void constFunc() const {
            // data = 10;        // ERROR: can't modify through const this
            
            int x = data;         // OK: can read through const this
            
            // nonConstFunc();    // ERROR: can't call non-const function
                                // because that would potentially modify
        }
        
        void nonConstFunc() {
            data = 10;            // OK: can modify through non-const this
            constFunc();          // OK: can call const function
        }
    }; */

    //CONST WITH POINTERS
    /* int main()
    {
        char c = 'Y';
        char a = 'H';
        // char  *const  cpc = &c; //CONST POINTER - CANT CHANGE ADDRESS
        char  * cpc = &c; 
        cpc = &a;
        char const* pcc = &c;
        c = 'H'; 
        // *pcc = 'Y'; //CANNOT MODIFY c through PCC; POINTER to CONST.
        const char* pcc2; //POINTER POINTED TO A CONST (before or after char dont make no difference.)
        const char *const cpcc = &c; //same thing
        char const *const cpcc2 = &c; //same thing


        //Having a pointer-to-const pointing to a non-const object doesn’t
        //make that object a constant!

    } */

    // Const object can't call non-const function -- might potentially modify.
    /* int main()
    {
        int b = 5;
        // haha(5)++;
        word x;
        cout << haha(b)++ << endl;
        cout << c;
    } */


    /* void cbr(int& a) { 
        cout << a << endl; 
    }

    void cbcr(const int& a) { 
        cout << a << endl; 
    }

    int main() {
        int x {50}; 
        const int y {100};
        
        // Which of the following give(s) compilation error?
        
        cbr(x);      //  OK - non-const reference to non-const variable
        cbcr(x);     //  OK - const reference to non-const variable
        
        cbr(y);   // ❌ ERROR - cannot bind non-const reference to const object
        cbcr(y);     //  OK - const reference to const object
        
        cbr(1234); // ❌ ERROR - cannot bind non-const reference to temporary
        cbcr(1234);  //  OK - const reference can bind to temporary
        
        return 0;
    } */
    //Member Init List for Constructor:
    /*  class Word              
    {
    private:
        char lang;
        int freq; 
        char* str;

    public:
        Word() : lang('E'), freq(0), str(nullptr) { }; //CONSTRUCTOR
        
        Word(const char* s, int f = 1, char g = 'E') : lang(g), freq(f) //also CONSTRUCTOR?
            { 
                str = new char [strlen(s)+1]; strcpy(str, s); //dynamically allocated
            } 

        void print() const { cout << str << " : " << freq << endl; }
    }; */

    //Class Object Init with {}
    //If all the class data members are public: Can use {} to init.

    //ALL PUBLIC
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
        Sent(){}
    };

    int main()
    {
        //ERROR: Sent s = {1 , 1, "Hello"};
        
        Word movie {1 , "Titanic"};
    }

    //A constructor will be called :
    //1) class object creation: 
        Sent s;
    //2)pass by value to a function func(obj); 
    //3)return from a function by value:  obj = func(); */

    //Default Constructor: A constructor, which can be called without passing anything to it
    //IN THIS CASE IT HAS MORE THAN ONE CANDIDATES FOR CONSTRUCTOR : one default and other paratermerized with default
    /* class Person
    {
    
            int age;
            const char * name;
        public:
            // Person(int num , const char * Name) //Parameterized constructor
            // {
            //     age = num;
            //     name = Name;
                
            // }

            Person() //Default constructor
            {
                age = 0;
                name = "Unknown";
            }
            // Person( const char * name = "IDK", int age = -1)
            // {
            //     this->age = age;
            //     this->name = name;
            // }
            Person( int age = 20 , const char * name = "IDK") //PARAMETERIZED AS DEFAULT CONSTRUCTOR
            {
                this->name  = name;
                //age gets garbage value;
                this->age = age;
            }
    };

    int main()
    {
        Person Darsh(20 , "Darsh");
        Person Whoisthis(20);

        // cout << Darsh.age << endl << Darsh.name << endl;
        // cout << Whoisthis.age << endl << Whoisthis.name << endl;
    } */

    //Private constructors need a seperate create function to create a new obj
    //without defualt values: garbage value stored for local var
    /* class demo
    {
        int x;
        int y;
        
        public:
        demo()
        {
            x = 0;
        }
        int access()
        {
            return y; //GARBAGE VALUE CAUSE NO DEFAULT VALUE
        }
    };

    int main()
    {
        demo h;
        cout << h.access();
    }

    // if no user defined constructor: compiler generates default constructor:
    class X{};
    X::X(){} //only enough storage is allocated for the object enough for its members. */

    //IMPLICIT CONVERSION CONSTRUCTOR
    //1) Class classobj() - is an explicit conversion
    //2) Class classobj{} - is an explicit conversion
    //3) = is an implicit
    //4) = as well
    
    /* class Word
    { 
    private: int frequency; char* str;
    public:
        Word(char c)
            { frequency = 1; str = new char[2]; str[0] = c; str[1] = '\0'; }
        Word(const char* s) // Assumption: s != nullptr
            { frequency = 1; str = new char [strlen(s)+1]; strcpy(str, s); }
    };

    int main() 
    {
        Word movie("Titanic");               // Explicit conversion
        Word movie2 {'A'};                  // Explicit conversion
        Word movie3 = 'B';                  // Implicit conversion
        Word director = "James Cameron";    // Implicit conversion
    }
    */

    //A constructor accepting a single argument specifies a
    //conversion from its argument type to the type of its class:
    //Word(const char*): const char* −→ Word
    //Word(char): char −→ Word


    //if all but one value have default values then the constructor can have mutliple arguments and still be considered a conversion constructor.




    //STRING LITERALS : WHEN A CHAR * POINTS TO A STRING LITERAL THEY ARE CONST
    /* int main()
    {
        const char* str2 = "Hello";

        cout << str2;     // Prints: Hello     (the entire string!)
        cout << *str2;    // Prints: H         (just first character)
        cout << &str2 << endl;    // Prints: 0x7fff... (address of pointer itself)
        cout << &str2[0] << endl; // Entire thing cause str2[0] is just char* str2 again
        cout << &str2[4] << endl; //5th letter- 4th from 0
        cout << str2[6]; //whole thing
    } */

    //Implicit conversion By surpise
    /* class Word
    {
    private:
        int frequency; char* str;
    public:
        Word(char c)
            { frequency = 1; str = new char[2]; str[0] = c; str[1] = '\0';
            cout << "call char conversion\n"; }
        Word(const char* s)
            { frequency = 1; str = new char [strlen(s)+1]; strcpy(str, s);
            cout << "call const char* conversion\n"; }
        void print() const { cout << str << " : " << frequency << endl; }
    };

    void print_word(Word x) { x.print(); }
    int main() { print_word("Titanic"); print_word('A'); return 0; } */



    /* #include <iostream>     
    #include <cstring> 
    using namespace std;

    class Word
    {
    private:
        int frequency; char* str;
        void set(int f, const char* s)
            { frequency = f; str = new char [strlen(s)+1]; strcpy(str,s); }
    public:
        Word(const char* s, int k = 1)
            { set(k, s); cout << "conversion\n"; }
        Word(const Word& w) 
            { set(w.frequency, w.str); cout << "copy\n"; }
    };

    int main() 
    {
        Word movie("Titanic");       // which constructor?
        Word song(movie);            // which constructor?
        Word ship = movie;           // which constructor?
        Word actress {"Kate"};       // which constructor?
    }

    */

    //COPY Constructor: Copies all its name from there
    /* class Person
    {
    
            int age;
            const char * name;
        public:

            Person() //Default constructor
            {
                age = 0;
                name = "Unknown";
            }
            // Person( const char * name = "IDK", int age = -1)
            // {
            //     this->age = age;
            //     this->name = name;
            // }
            Person( int age = 20 , const char * name = "IDK") //PARAMETERIZED AS DEFAULT CONSTRUCTOR
            {
                this->name  = name;
                //age gets garbage value;
                this->age = age;
            }
            Person(Person &person)
            {
                this->age =  person.age;
                this->name = person.name; 
            }
            void access() const
            {
                cout << this->name << endl << this->age << endl;
            }
            void set(const char* s)
            {
                this->name = s;
            }
    };

    int main()
    {
        Person Darsh(20, "DARSH");
        Person Whoisthis(20);
        Person copy = Darsh; //EVEN THOUGH ASSIGNMENT USED, THIS IS INIT
        Person copy2 = copy;

        Darsh.access();
        copy.access();
        Whoisthis.access();
        copy2.set("Notdarsh") ;
        copy.access();
        copy2.access();

        // cout << Darsh.age << endl << Darsh.name << endl;
        // cout << Whoisthis.age << endl << Whoisthis.name << endl;
    } */
    //Both of these are valid default constructors???
    /* class A
    {   
        int n;
        char c;
        public:
            A(int n = 0, char c = 'c') {this-> n = n ; this->c = c; cout << "Default1" << endl;}
            // A() {this-> n = 1 ; this->c = 'c'; cout << "Default2" << endl;}
    };

    int main()
    {
        A desmond;
    } */

    //Conversion Constructor: A constructor, with just one parameter to it.
    //= sign can be used to init value to constructor
    /* class A
    {
        public:
        A(int n, int k = 1) {cout << "HI" << endl;} //ONE ON THE RIGHT, DEFAULT VALUE SO CAN STILL PASS ONE PARAMETER AND STILL CONVERSION
    };

    int main()
    {
        A desmond(1);  //EXPLICIT
        A haha = 2; //IMPLICIT
        A hehe{3}; //EXPLICIT
    }  */

    //IF YOU USE PARANTHESIS TO PASS SOMETHING TO CONSTRUCTOR: YOU ARE DOING EXPLICIT
    //IF YOU USE =  TO PASS SOMETHING TO CONSTRUCTOR: YOU ARE DOING IMPLICIT
    //IF YOU USE {} TO PASS SOMETHING TO CONSTRUCTOR: YOU ARE DOING EXPLICIT

    //Explicit is better than implicit, not that good more overhead???? , ALSO EASY TO MIX UP WITH ASSIGNMENT

    //THESE ARE CALLED CONVERSION: SINCE YOU PASS one single argument into class type, its conversion, agar more than 1 or 0 then no conversion since
    //then it wont really be converting from one type to class type, it ll have 2-3 input types and no way to make them into class type 


    //implicit conversion by suprise:

    //What c++ does here is:
    //We cant pass string(Titanic) directly to print_word hence, c++ first passes to constructor 2 -> then passes the temporary it to print_word
    /* class Word
    {
    private:
        int frequency; char* str;
    public:
        Word(char c)
            { frequency = 1; str = new char[2]; str[0] = c; str[1] = '\0';
            cout << "call char conversion\n"; }
        Word(const char* s) //constructor 2
            { frequency = 1; str = new char [strlen(s)+1]; strcpy(str, s);
            cout << "call const char* conversion\n"; }
        void print() const { cout << str << " : " << frequency << endl; }
    };

    void print_word(Word x) { x.print(); }
    void print_word(const char * s) {cout << "hi";}
    int main() { print_word("Titanic"); print_word('A'); return 0; }

    //example of implicit conversion, the temporary obj is passed to x, x will print, once print is done temporary obj will be killed
    //How many times destructor will be called?
    //can stop this by using keyword "Explicit" before conversion constructor
    //C++ does optimization, only 2 objs are created

    //COPY CONSTRUCTOR: Constructor , parameter will be const same type & name
    //& to save memory and const to not change
    class Haha
    {   
        private:
        int a;
        int b;

        public:
            Haha(int a, int b) {this->a = a; this->b = b;}
            Haha(const Haha & h) {this->a = h.a; this->b = h.b;}
    }; */

    /* int main()
    {
        Haha h(1 , 6);
        Haha a = h;
    } */

    // 3 instances in which to use it:
    //1) when directly copying from one to another
    //2) when passing an object to a function by VALUE. NEED TO CONSTRUCT NEW OBJ OF SAME TYPE BY GIVEN obj
    //3) if you return a constructor by VALUE

    /* class Lala
    {
        public:
        Lala() {}
        Lala(const Lala & lala) {cout <<"copy" << endl;}
    };

    Lala cool(Lala l){
        return l;
    }
    int main()
    {   
        Lala a;
        Lala b(a); // 1
        Lala c = cool(b); //2 for b into cool, //3 for returning l into a temporary obj and //4 for b into copied into c
    } */

    //c++ does optimization for us, optimization from temp so return l by value creates temp and temp to create c, but instead seedha hi c.
    /* #include <iostream>    
    #include <cstring> 
    using namespace std;
    class Word
    {
    private:
        int frequency; char* str;
        void set(int f, const char* s)
            { frequency = f; str = new char [strlen(s)+1]; strcpy(str, s); }
    public:
        Word(const char* s, int k = 1) { set(k, s); cout << "conversion\n"; }
        Word(const Word& w) { set(w.frequency, w.str); cout << "copy\n"; }
        void print() const { cout << str << " : " << frequency << endl; }
        Word to_upper_case() const 
        {
            Word x(*this);
            for (char* p = x.str; *p != '\0'; p++) *p += 'A' - 'a';
            return x;
        }
    };
    int main()
    {
        Word movie {"titanic"}; movie.print();
        Word song = movie.to_upper_case(); song.print();
    }
    */

    /* class A {
        private:
        int* p;
        int size;
        public:
            A(int s) 
            {
                size = s;
                p = new int[size];
            }
                // This is the destructor, NOT copy constructor
                // A(const A& aa) {
                //    size = aa.size;
                //    p = aa.p;
                // }

            //FIX
            A (const A & aa)
            {
                size = aa.size;
                p = new int[size];
                for (int i = 0; i < aa.size ; i++)
                {
                    p[i] = aa.p[i];
                }
            }
            ~A() { delete[] p; }
    };

    int main() {
        A desmond(5);    // ERROR: No default constructor
        A cool(desmond);  // Would call copy constructor if it existed
        return 0;
    } */

    //P IS ALREADY KILLED ONCE CAUSE OF COOL, CANT KILL TWICE IN DESMOND

    //FIX DEFINE OWN copy constructor
    //original code (commented) -> shallow copy
    //this fix was deep copy


    //operator = 

    /* class A
    {public: int a ; int b;};

    int main()
    {
        A obj1;
        obj1.a = 1;
        obj1.b = 1;
        A obj2;
        obj2 = obj1;
        cout << obj2.a << endl << obj2.b << endl;
    }
    */

    /* 
    class A
    {
        int a = 10;
        int b = 0;

        public:
        A(int a , int b ) { this->a = a;
        this->b = b;}
    }; */

    //destructor (parameter list empty) {} === ony one in class


    //default values of function in either one?


    //MIL SYNTAX (COLON)
    /* int haha;
    class A
    {
        private:
        const int a; int & b;

        public:
        // A() //Doesnt work with normal
        // {
        //     this->a = 1;
        //     this->b = 2;
        // }
        A(): b(haha) , a(1) //same as saying this->a = a and this-> b = b //But works with MIL SINCE INIT BEFORE function body
        {

        }
    };//creation and defination of data member at same time

    //SAME FOR REFERENCE VAR, NEED TO DO = SOMETHING AT CREATION SO WE USE MIL FOR THAT AS WELL

    int main()
    {
        A o;
    } */

    //once u enter body of constructor, all data member created: const int a created



    /* #include <iostream>
    using namespace std;

    class A {
    private:
        int a;
    public:
        A() { cout << "default" << endl; }
        A(int a) : a(a) { cout << "conversion" << endl; }
        A(const A& a) { cout << "copy" << endl; }
        ~A() { cout << "destructor" << endl; }
    };

    class APair {
    private:
        A a1;
        A a2;
    public:
        // APair(int x, int y) {
        //     a1 = x;
        //     a2 = y;
        // }

        //To do less:
        APair(int x, int y) : a1(x) , a2(y){};
    };

    int main() {
        
        APair haha(10, 20);
        cout << "_________" << endl;
        return 0; //Destructor called when exiting main
    }
    */
    //for a1 = x; since mismatch c++ will call conversion contructor of A to convert x to a1, so ouput def def conv
    //3 uses of MIL
    //1) NAME CONFLICTS
    //2) CONST AND & 
    //3) WHICH CAN CHOOSE WHICH CONSTRUCTOR TO CALL

    //MIL ON TOP
    /* class Word  
    {
    private:
        const char lang = 'A'; int freq; char* str;
    public:
        Word() : lang('E'), freq(0), str(nullptr) { };
        Word(const char* s, int f = 1, char g = 'E') 
            { str = new char [strlen(s)+1]; strcpy(str, s); }
        void print() const
            { cout << str << " : " << freq << endl; }
    };

    int main() { Word x("hkust"); } */

    //Destructor: When an obj is about to leave the scope, we need to kill it ~ destructor
    //- also need to delete when we do new blah blah

    //So when we have * and new blah blah we need to define our own destructor

    //new obj need deletion but not delete [] p
    //when an array of new created then delete [] p needed


    /* #include <cstring>      

    class Word 
    { 
    private:
        int frequency; char str[100]; 

    public:
        Word() : frequency(0), str("") { }
        Word(const char* s, int k = 0): frequency(k) 
            {  strcpy(str, s); }
        // ~Word() { delete [] str; }
    };

    void Bug(Word& x) { Word bug("bug", 4); x = bug; }

    int main() { Word movie {"Titanic"}; Bug(movie); return 0; } */


    //If you dont need compiler constructor we can do:
    //-Word(const Word & w) = delete;
    //Word() = default; explicitly requests the compiler to generate the default constructor! - wiill give default constructor no matter if there user defined constructor

    /* 
    class A
    {
        int a; int b;
        public:
        A() {};
    };
    int main()
    {
        A a;
    } */

    //leaving main starts after return 0
    /* #include <iostream>
    using namespace std;

    class Clock {
    public:
        Clock() { cout << "Clock Constructor\n"; }
        ~Clock() { cout << "Clock Destructor\n"; }
    };

    class Postoffice {
        Clock *clock;  // Clock object as data member
    public:
        Postoffice()  { clock = new Clock; cout << "Postoffice Constructor\n"; }
        ~Postoffice() { cout << "Postoffice Destructor\n"; //delete clock; without this clock destructor wont be called
            }
    };//so for pointers pointitng to new I need to explicitly do delete to call destructor?



    int main()
    {
        cout << "Beginning of main\n";
        Postoffice x;
        cout << "End of main\n";
        return 0;
        cout << "Wont be printed";
    } */
    /* class Point {
    int x, y;
    public:
    Point(int i = 0, int j = 0) {
    x = i; y = j;
    }
    int getX() const { return x; }
    int getY() { return y; }
    };
    int main() {
    const Point p;
    cout << t.getX() << " ";
    cout << t.getY();
    return 0;
    } */

    /*
    class Test {
        int data;
        public:
        Test(int data) : data(data) {
        cout << "conversion ctor" << endl;
    }
    Test(const Test& t) : data(t.data) {
        cout << "copy ctor" << endl;
    }
    };
    int main() {
        Test first_test(Test(2));
    } */


    //INHERITENCE : If some member functions are common between two class, we can declare those in a base class and have them inherit to derived class


    /* #include <typeinfo>
    class A
    {
        int a;
        int b;
    public:
        A() : a(0), b(0) {}
        A(int c , int d) : a(c), b(1) {}
    };
    int main()
    {
        int a = 4;
        A x = {4 , 5};
        std::cout << "Type of myNum: " << typeid(a).name() << std::endl;
        A y;
    return 0;
    } */

    /* #include <iostream>     /* File: implicit-conversion-surprise.cpp */
    /* #include <cstring> 
    using namespace std;
    class Word
    {
    private:
        int frequency; char* str;
    public:
        Word(char c)
            { frequency = 1; str = new char[2]; str[0] = c; str[1] = '\0';
            cout << "call char conversion\n"; }
    explicit Word(const char* s)
            { frequency = 1; str = new char [strlen(s)+1]; strcpy(str, s);
            cout << "call const char* conversion\n"; }
        void print() const { cout << str << " : " << frequency << endl; }
    };

    void print_word(Word x) { x.print(); }
    Word x = "Titanic"
    int main() { print_word(x); print_word('A'); return 0; } */ 


    /* #include <iostream>     
    #include <cstring> 
    using namespace std;
    class Word
    {
    private:
        int frequency; char* str;
        void set(int f, const char* s)
            { frequency = f; str = new char [strlen(s)+1]; strcpy(str, s); }
    public:
        Word(const char* s, int k = 1) { set(k, s); cout << "conversion\n"; }
        Word(const Word& w) { set(w.frequency, w.str); cout << "copy\n"; }
        void print() const { cout << str << " : " << frequency << endl; }
        Word to_upper_case() const 
        {
            Word x(*this);
            for (char* p = x.str; *p != '\0'; p++) *p += 'A' - 'a';
            return x;
        }
    };
    int main()
    {
        Word movie {"titanic"}; movie.print();
        Word song = movie.to_upper_case(); song.print();
    } */

    //Default copy constructor: if not user defined , c++ will provde and do member wise copy.
    //If all data members are non pointer type, can use default copy constructor.
    //if you have pointer data members, and we are gonna do new smth.



    //Inheritence

    /* class A 
    {
    public:
        void funcA()
        {

        }
    };

    class B : public  A{

        public:
        void funcB()
        {

        }

    };


    int main()
    {
        A * p = new A;
        A a;
        B b;
        A& q = a;
        A * h = new B; 
        A* aptr;
        B* bptr;
        bptr->funcA();
        // aptr->funcB();
        // B* j = new A; // BAD GUY
    //parent pointer can point towards child type pointer
    // same for ref

        A& haha = b;
        // B& hehe  = a; // BAD GUY
        // same for function parameters and shit
        a = b; // can parents to child
        // b = a; dont have all members equal
    } 
    */

    //CALLS THE BASE CLASS CONSTRUCTOR TO INIT CHILD
    /*  class A
    {
        int a;
        double b;
        char c;
        public:
        A(int a , double b, char c) : a(a) , b(b) , c(c)
        {
            
        }
    };
    class B: public A{
            int d;
            public:
            B(int a, double b , char c, int d): A(a,b,c), d(d)
            {

            }
    };

    int main()
    {
        
    } */
    //Yes, in an inherited class, the base (parent) class constructor is always called before the derived (child) class constructor
    // destructor of base class is called last. destructor before LEAVING: KILL ALL DATA MEMBERS

    //That is, the order is construction of a class object
    //1 its parent
    //2 its data members
    //(in the order of their appearance in the class definition)
    //3 itself


    // PROBLEMS w Inheritence:


    //1) in liskov rule: when parent = child : child is often more in size than parents this is called slicing
    // 2) name conflict: same data members w same name : int x and float x is DOABLE

    //SLICING: only for copying: doesnt occur ptr or ref

    /* #include <iostream>
    using namespace std;

    class A {
    private:
        int a, b;
    public:
        A(int a, int b) : a(a), b(b) { }
        void print() const { cout << "a, b: " << a << ", " << b << endl; }
    };

    class B : public A {
    private:
        int c;
    public:
        B(int a, int b, int c) : A(a, b), c(c) { }
    };

    int main() {
        A objA(10, 20);
        B objB(30, 40, 50);

        objA = objB; // Slicing occur, only a and b are copied over to objA
        A* aPtr = new B(10, 20); // NO slicing here
        objA.print();
    } */


    //NAME CONFLICT:
    /* #include <iostream>
    using namespace std;

    class A {
    public: // Purposely make a and b public
        int a;
        int b;

    public:
        void f() { cout << "f in A" << endl; }
    };

    class B : public A {
    private:
        int a;
        int b;

    public:
        void f() { cout << "f in B" << endl; }

        void haha() {
            a = 10; // Which a is this? of B
            b = 20; // Which b is this? of B
            A::a = 10;
            A::b = 20;
            f(); //OF B
            A::f() ; //of A
            }
    };

    int main() {
        A* aPtr = new B; // liskov
        aPtr->f(); // Which f will be called? TYPE OF POINTER TO JUDGE
    }
    */

    // PROTECTED:
    /* class A {
    public:
        int a;

    private:
        int b;

    protected:
        int c; //MEMBER FUNCTIONS IN THE SAME CLASS: AND ALL THE DERIVED CLASSES:

    };

    class B : public A 
    {
    private:
        void haha() 
        {
            a = 10; // :)
            c = 20; // 
        }
    };


    int main()
    {
        A a;
        a.haha();
    } */

    // private can be accessed within : same class only
    // public: anywhere, same class, sub class outside
    //protected: within same class and subclass

    //without inheritence private and protected would be the same

    // protected still means derived can access : less encapsulation : private is prefered over protected


    /* class A
    {
        public:
        int a;
        public: 
        void haha()
        {
            a = 10;
        }
    };

    class B : public A
    {
        private: int b;

        public:
        void hehe()
        {
            int b = 10;
            A::a = 10;
        }
    };

    int main()
    {
        A obj1;
        obj1.a = 10;

    } */

    /* enum Department { CBME, CIVL, CSE, ECE, IELM, MAE };
    class Student
    {
    private:
        string name;
        Department dept;
        float GPA;
        Course* enrolled; 
        int num_courses;

    public:
        Student(string n, Department d, float x) :
            name(n), dept(d), GPA(x), enrolled(nullptr), num_courses(0) { }
        string get_name() const;
        Department get_department() const;
        float get_GPA() const;
        bool add_course(const Course& c);
        bool drop_course(const Course& c);
    };

    enum Department { CBME, CIVL, CSE, ECE, IELM, MAE };
    enum Rank { PROFESSOR, DEAN, PRESIDENT }; 

    class Teacher
    {
    private:
        string name;
        Department dept;
        Rank rank;
        string research_area;

    public:
        Teacher(string n, Department d, Rank r, string a) :
        name(n), dept(d), rank(r), research_area(a) { }
        string get_name() const;
        Department get_department() const;
        Rank get_rank() const;
        string get_research_area() const;
    }; */

    // Both student and teacher have name and dept


    //Fix define a common class with both these and use that inherited


    /* #include <iostream>
    using namespace std;

    class A {
        public:
        virtual void haha() {
            cout << "haha in A" << endl;
        }
    };

    class B : public A {
        public:
        void haha() {
            cout << "haha in B" << endl;
        }
    };

    class C : public B{
        public:
        void haha() {
            cout << "haha in C" << endl;
        }
    };

    int main() {
        B* ptr = new C; // This normally calls haha in A since ptr in haha
        ptr->B::haha(); //This is static but without B:: its dynamic binding - since without knowing what ptr pointing at we can do this. We only know what ptr is pointing after compilation
    } */

    // but virtual keyword calls the one with ptr in pointing towards: haha in B
    // if base class got virtual then all same type functions in derived are virtual as well by defualt - with same signature


    //🔑 Static Binding (Early Binding) in C++
    //Static binding means the function call is decided at compile time, not at runtime.


    //Dynamic Binding : Runtime

    /* #include <iostream>
    using namespace std;

    class A {
    public:
        virtual void haha() {
            cout << "haha in A" << endl;
        }
    };

    class B : public A {
    public:
        void haha() {
            cout << "haha in B" << endl;
        }
        void hehe() {
            cout << "hehe in B" << endl;
        }
    };

    class C : public B {
    public:
        void haha() {
            cout << "haha in C" << endl;
        }
        void hehe() {
            cout << "hehe in C" << endl;
        }
    };

    int main() {
        B* ptr = new C;
        ptr->haha();  // Binding? Dynamic
        ptr->hehe();  // Binding? Static
        
        B b;
        C c;
        b = c;
        b.haha();     // Binding If you use OBject to call function always static binding since its given its from that class
        B & lala = c; // possible cause of inheritence since c is derived class from b 
        lala.haha(); // Binding? Dynamic: since lala can bind to both B or C due to virtual.
    } */

    // without virtual nothing is dynamic
    // so if both VIRTUAL AND by ref or by pointer THEN -> DYNAMIC

    /* #include <iostream>     
    using namespace std;
    #include "student.h"
    #include "teacher.h"

    void print_label_v(UPerson uperson) { uperson.print(); }
    void print_label_r(const UPerson& uperson) { uperson.print(); }
    void print_label_p(const UPerson* uperson) { uperson->print(); }

    int main() {
        UPerson uperson("Charlie Brown", CBME);
        Student student("Edison", ECE, 3.5);
        Teacher teacher("Alan Turing", CSE, PROFESSOR, "CS Theory");
        student.add_course("COMP2012"); student.add_course("MATH1003");

        cout << "\n##### PASS BY VALUE  #####\n";
        print_label_v(uperson); print_label_v(student); print_label_v(teacher);

        cout << "\n##### PASS BY REFERENCE  #####\n"; 
        print_label_r(uperson); print_label_r(student); print_label_r(teacher);

        cout << "\n##### PASS BY POINTER  #####\n"; 
        print_label_p(&uperson); print_label_p(&student); print_label_p(&teacher);
    } */


    // This will call all UPERSON details without virtual function, but if we put viertual in print of Uperson then all gonna be each indiv class type i.e uperson student, teacher


    //without virtual once again::

    /* #include <iostream>    
    using namespace std;
    #include "teacher.h"

    int main()
    {
        UPerson uperson("Charlie Brown", CBME);
        Teacher teacher("Alan Turing", CSE, PROFESSOR, "CS Theory");
        UPerson* u; Teacher* t;

        cout << "\nUPerson object pointed by UPerson pointer:\n";
        u = &uperson; u->print(); //UPERSON

        cout << "\nTeacher object pointed by Teacher pointer:\n";
        t = &teacher; t->print(); //teacher

        cout << "\nTeacher object pointed by UPerson pointer:\n";
        u = &teacher; u->print(); //UPERSON

        cout << "\nUPerson object pointed by Teacher pointer:\n";
        t = &uperson; t->print();   //reverse of liskov
        t = static_cast<Teacher*>(&uperson); t->print(); // Ok, but ...
    } */
    //&uperson  has type Uperson * 
    //Polymorphism: we can work with objects without knowing their precise types at compile time.


    /* #include <iostream>     
    using namespace std;
    #include "v-student.h"
    #include "v-teacher.h"

    int main()
    {
        char person_type; string name; UPerson* uperson[3];

        for (int j = 0; j < sizeof(uperson)/sizeof(UPerson*); ++j)
        {
            cout << "Input the uperson type (u/s/t) and his name : ";
            cin >> person_type >> name;
            switch (person_type)
            {
                case 'u': uperson[j] = new UPerson(name, MAE); break;
                case 's': uperson[j] = new Student(name, CIVL, 4.0); break;
                case 't': uperson[j] = new Teacher(name, CSE, DEAN, "AI"); break;
            }
        }

        for (int j = 0; j < sizeof(uperson)/sizeof(UPerson*); ++j)
            uperson[j]->print();
        return 0;
    }  */// The example does't destruct the dynamically allocated objects


    //RTTI: To check Uperson * is pointing at which one s , t or U?
    /* #include <typeinfo>

    class Desmond
    {
        public:
        void haha()
    {
        
    }};

    class B : public Desmond
    {
        public:
        

    };

    int main()
    {
        Desmond* ptr = new B;
        // ptr->haha(); // the compiler does not know that A* ptr will point to B at compile time.
        cout << typeid(*ptr).name() << endl; // cause typeid is obj of class typeinfo  // deref cause we want what it points towards not its address;
        //THIS PRINT OUT 1A: IS CAUSE no virtual function A so cant do things during runtime and have to do it during compilation time so its FORCED view it through the lens of A.
    }  */

    //Dynamic Cast: If you want to do dynamic cast then YOU NEED TO HAVE A VIRTUAL FUNCTION
    //Only works on ptr or ref
    /* class A
    {
        public:
        virtual void hahe()
    {
        }};

    class B : public A
    {
        public:
        

    };

    int main(){
        A* p = new B;
        B* q = dynamic_cast<B*>(p); // want to convert p from A* to B* // if its success then returns non null ptr otherwise null ptr


        A* r = new A;
        B* ql = dynamic_cast<B*>(r);
        if (ql != nullptr) // wont give error but will give nullptr
        {
            cout << "y" << endl;
        }

        else 
        {
            cout << "no"  << endl;
        }
    }
    */
    //Overide: Is to checking if its actually overriding depending on the rules of overriding. overring != overloading
    /* 
    class A
    {
        public: 
        virtual void haha() {cout << "haha() in A" << endl;}

    };

    class B : public A
    {
        public: 
        void haha(int a) override {cout << "HI" << endl;}
    };

    int main()
    {
    } */

    //in function overaloading, functions can have same signatures but diff parameter? but in function overriding i.e in the case of a virtual funciton they both gott a have same paraemters
    // ovverride needs to be in end and void f(int a ) = f (int)
    // void f(int a , int b) and void f(int c , int) same

    // overriding means inheritance


    //VIRTUAL KEYWORD WITH DESTRUCTOR
    /* 
    class A
    {
        int* p;
        int size;
        public:
        A(int size) : size(size)
        {
            p = new int[size];
        }

        //our own new destructor cause new blah blah array
        virtual ~A()
        {
            delete [] p;
        }
    };

    class B : public A{
        int * q;
        int s;
        public:
        B(int s1 , int s2) : A(s1) , s(s2)
        {
            q = new int [s];
        }
        ~B()
        {
            delete [] q;
        }
    };

    int main(){
        A* aptr = new B(5, 10);
        delete aptr;
    }
    */
    // Base class >> dervied data members >> constructor
    // MEMORY LEAK SINCE q is still pointing but only A is called.
    //with virtual no memory leak: first calls ~B then ~A ( base class)

    // Override helps catch if a func from base class is same as the one in derived:

    //To override: // same name
    //same parameter list,
    //can have diff executions:


    //default args are not part of override:
    // const is
    /* class A {
    public:
        virtual void f(int x = 10)  {}
    };

    class B : public A {
    public:
        void f(int x) override {cout << "hi";} // you thought u overrode but u didnt
    };

    int main()
    {

    } */


    /*  #include <iostream>
    using namespace std;
    class A {
    public:
    A(int n): x(n) {}
    void print() {
    cout << x << endl;
    }
    private:
    int x;
    };
    void fun( A obj) 
    {
        obj.print();
    }
    int main() {
    const A objA {10};
    fun( objA);
    return 0;
    } */

    /* 
    #include <iostream> 
    using namespace std;

    class A {
        int a;
    public:
        A(int a = 0) : a(a) {
            cout << "AC1" << endl;
        }

        A(const A& a) : a(a.a) {
            cout << "AC2" << endl;
        }

        ~A() {
            cout << "AD" << endl;
        }
    };

    class B {
        int b;
    public:
        B(int b) : b(b) {
            cout << "BC1" << endl;
        }
        
        B(const B& b = 0) : b(b.b) {
            cout << "BC2" << endl;
        }

        ~B() {
            cout << "BD" << endl;
        }
    };

    class C {
        A a;
        B b;
        int c;
    public:
        C() : c(10), a(A()), b(5) {   // ⚠️ Added b(5) to make it valid
            cout << "CC" << endl;
        }

        ~C() {
            cout << "CD" << endl;
        }
    };

    class D {
        A a{10};
        B b{20};
        C c;
    public:
        D() {
            cout << "DC" << endl;
        }

        ~D() {
            cout << "DD" << endl;
        }
    };

    int main() {
        cout << "Beginning of main" << endl;

        D obj;

        D obj2();   // ⚠️ This is NOT an object (most vexing parse)

        cout << "End of main" << endl;
    } */


    /* int main()
    {
        int a = 10;
        const int* p = &a;
        a = 20;
        *p = 20;
    } */
    /* class A
    {
        int a;

        public:
        A(int a) : a(a) {};

        A operator + (const A & a)
        {
            return A(this->a + a.a);
        }
    };


    const A f(A a)
    {
        return a;
    }
    int main()
    {
    const int a = 20;
        int x = a;
        A a1(10);

        A a2 = f(a1);
    } */

    /* class A
    {
        public: 
        virtual void f() = 0;   // just ONE pure virtual
        void g() { cout << "Hello"; }
    };

    class B : public A 
    {
        public:void haha(){ A::g();}
    };

    int main()
    {

    } */


    /* #include <iostream>
    using namespace std;
    class A {
    public:
        A() { cout << "A's default contor\n"; }
        A(int a) { cout << "A's conversion contor\n"; }
        ~A() { cout << "A's destor\n"; }
    };
    class B {
    public:
        B() { cout << "B's default contor\n"; }
        B(const B& b) { cout << "B's copy contor\n"; }
        B(A a) { cout << "B's conversion contor\n"; }
        ~B() { cout << "B's destor\n"; }
    };
    class C {
        private:
        A* ap; B b1, b2; // Three data members here
        public:
        C() : b1(), b2(b1) { ap = new A; cout << "C's default contor\n"; }
        ~C() { cout << "C's destor\n"; delete ap; }
    };
    class D {
    private:
        A a; B b; C* cp; // Three data members here
    public:
        D(): a(10), cp(new C) { b = B(); cout << "D's default contor\n";}
        ~D() { delete cp; }
    };
    int main() {
    cout << "--- Construct B object---\n";
    B obj1(10);
    // cout << "--- Construct D object---\n";
    D obj2;
    cout << "--- Before return---\n";
    return 0;
    } */

    /* #include <iostream>

    class Base {
    public:
        virtual void foo() const { std::cout << "Base"; }
    };

    class Derived : public Base {
    public:
        void foo() const { std::cout << "Derived"; }
    };

    void call(Base b) { b.foo(); }

    int main() {
        Derived d;
        Base * a = new Derived;
        a->foo();
        (*a).foo();
        Base c = d;
        c.foo();
        call(d);
    } */

    //Generic Programming : Can accept many different types of things //FUNCTION OVERLOADING VALID BUT too much work , can write one function which takes all types
    /* inline const int& larger(const int& a, const int& b)
    {
        return (a > b) ? a : b;
    }

    inline const char& larger(const char& a, const char& b)
    {
        return (a > b) ? a : b;
    }

    inline const double& larger(const double& a, const double& b)
    {
        return (a > b) ? a : b;
    }

    #include <string>
    inline const string& larger(const string& a, const string& b)
    {
        return (a > b) ? a : b;
    }

    #include "teacher.h"
    inline const Teacher& larger(const Teacher& a, const Teacher& b)
    {
        return (a > b) ? a : b;
    }  */


    // once a function is instantiated by a template, it can reuse it.
    // if you want to use diff types for function, can use <type> next to function parameter it will explicitly convert it
    /* template <typename T>
    inline const T& larger(const T& a, const T& b)
    {
        return (a > b) ? a : b;
    }


    int main()
    {
        double result = larger(1.0, 2.3);
        int result2 = larger(2, 3);

        double haha = larger<double>('c' , 'j');
        cout << haha;
    } */


    // Comparing const char* :
    /* // Will compare address
    template <typename T>
    const T& larger(const T& a, const T& b)
        { cout << "general case: "; return (a < b) ? b : a; }

    // Will comapre char pointer now
    template <> //Template specialisation
    const char* const& larger(const char* const& a, const char* const& b)
        { cout << "special case: "; return (strcmp(a, b) < 0) ? b : a; }

    int main()
    {
        const char* m = "microsoft"; // Smaller address
        const char* a = "apple";     // Bigger address

        cout << larger(a, m) << " is better!" << endl;
        cout << larger(m, a) << " is better!" << endl;
        cout << larger(22, 88) << " is greater!" << endl;
        return 0;
    } */

    // Can do for user defined class as well
    /* template <>
    const Student& larger(const Student& a, const Student& b)
        { cout << "special case: "; return (a.get_GPA() < b.get_GPA()) ? b : a; }

    int main()
    {
        Student a("Amy", ECE, 3.2);
        Student b("Bob", CSE, 4.2);

        cout << larger(a, b).get_name() << " is better!" << endl;
        cout << larger(b, a).get_name() << " is better!" << endl;
        cout << larger(22, 88) << " is greater!" << endl;
        return 0;
    } */

    // More than one typename for cases where more than one type parameter;


    // WARNING:  warning: returning reference to temporary [-Wreturn-local-addr]
    /* template <typename T1, typename T2>
    inline const T1& larger(const T1& a, const T2& b)
        { cout << "general case: "; return (a < b) ? b : a; }

    int main() 
    {
        cout << larger (4.5 , 5); // Can without <double>
    } */

    // PROBLEM: if we compare two thinbgs using < in c++ we need to make sure they are same type -> so in this case wd convert int using temporary object
    // if we use ? tenary operator then we need to return the indiv types no matter what, hence we create another temp box using which we return thr original value 
    // same for if the return type and the actual return doesnt match
    // since its returning by ref and its temp object -> we will get a warning.


    // SOLUTION: RBV OR just dont return and cout << instead;


    // MANY COMBINATIONS: 4 types 
    // any two means 2^4 = 16 combinations 
    // means 16 different version of functions via the function template



    // CLASS TEMPLATE: FOR A LIST NODE:
    template <typename T> 
    class List_Node
    {
    public:
        List_Node(const T& x) : data(x) { }

        T data;
        List_Node* next {nullptr};
    };


    // doubly linked list - will use list node, which will use class template
    // Hence you should explicitly mention class type = <T> : List_Node<T>* new_node = new List_Node<T>(item);

    // Any time you use a template class outside its own definition, you must specify the type
    // When you use class template, you MUST use <datatype> 
    /* template <typename T> class List
    {
    public:
        List() = default;  // please generate the default constructor for me automatically
        void prepend(const T& item) 
        {
            List_Node<T>* new_node = new List_Node<T>(item);
            if (!head)
                head = new_node;
            else
            { 
                new_node->next = head; head = new_node; 
            }
        }
        void print() const 
        {
            for (const List_Node<T>* p = head; p; p = p->next)
                cout << p->data << endl;
        }

    private:
        List_Node<T>* head {nullptr};
    };

    // Just means that if the List is int then List_Node cant be any other type than int

    int main() 
    {
        List<char> letters; letters.prepend('a'); letters.prepend('b');
        cout << "*** print char list *** \n"; letters.print();
        
        List<int> primes;
        primes.prepend(2); primes.prepend(3); primes.prepend(5);
        cout << "### print int list ###\n"; primes.print();

        return 0;
    } */

    // we have 4 classes in total, one List<char>, List_Node<char>, List<int> and List_Node<int> . The List_Node will be called no matter what, once List is called


    // Template may also have nontype parameters (variables).
    // Cant do double

    /* #include "listnode.h"   
    template <typename T, int max_num_items> // CAN add integral type variables to the class typename - and it is const
    // only short , int 
    class List {
    public:
        void prepend(const T& item) {
            if (num_items++ == max_num_items) 
            cerr << "List is full; can't insert " << item << endl;
            else {
                List_Node<T>* new_node = new List_Node<T>(item);
                if (!head)
                    head = new_node;
                else 
                { new_node->next = head; head = new_node; }
            }
        }
        void print() const {
            for (const List_Node<T>* p = head; p; p = p->next)
                cout << p->data << endl;
        } // ... Other member functions
    private:
        int num_items {0};
        List_Node<T>* head {nullptr};
    }; */


    // Every variable inside <> is const:
    // error: lvalue required as left operand of assignment [-Wtemplate-body]
    /* template <typename T , int N>
    class Haha 
    {
        public:
        void func()
        {
            N = 20; // error: lvalue required as left operand of assignment [-Wtemplate-body]
        }
    };

    template <typename T , double N>
    class hehe {

    };
    int main()
    {
        Haha<int , 5> obj;
        obj.func();
        hehe obj1<int , 5.4>;
    } */

    // C++ CAN PREDICT T based on x for us.

    // Lets define nickname for array:
    // int (&nickname) [size] = original_array
    // so based on the size of the array C++ will predict the N
    /* template <typename T, int N>
    int f(T (&x) [N]) { return N; }

    int main()
    {
        int a[] = {10, 11, 12, 13};
        double b[] = {0.0, 0.1, 0.2};
        bool c[] = {true, false};
        
        cout << f(a) << endl;
        cout << f(b) << endl;
        cout << f(c) << endl;
        return 0;
    } */

    //For class array C++ cant predict on its own
    /* template <typename T , int N>
    class haha {
    public: 
    int f (T(& haha) [N])
    {
        return N;
    }
    };

    int main()
    {

        haha <int , 5> obj;
        int arr[5];
        cout << obj.f(arr) << endl;
    } */
    // Operator Overloading: Can only use on primitive data: int + , double etc
    // If we define a new type then we need to use those operators for the new type: Dont expect

    // The result is a new temporary object
    // Returning a reference would often point to something that no longer exists (dangerous!)
    /* class Haha {
    private:
        int a;

    public:
        Haha(int a) : a(a) {}

        int getA() const {
            return a;
        }
        // member function: only one parmeter of Haha type, you can another from one of the objs which is calling this
        Haha operator+ ( const Haha& z) // by ref to save memory
        {
            cout << "member operator function" << endl << this->a + z.getA() << endl; ;
            return Haha(this->a + z.getA());
        }
    };

    // operator overloading (return by value)
    // Non member function - Global function but can also define as a member function.

    // Can set return type to anything as long as its reasonable
    char operator+(const Haha& h1, const Haha& h2)  // All 3 works, cause parameter
    {
        cout << "operator+ is called" << endl;
        return (h1.getA() + h2.getA()); // temp obj pass by value
    }

    int main() 
    {
        Haha x(10);
        Haha y(20);

        Haha z = x+y;  // same as: Haha z = operator+(x, y); Automatically calls member function
        // Gonna copy construct z from temp obj of +
        cout << z.getA();

        Haha v1 = x + 1; // Haha v1 = x.operator+(1) // first pass 1 to conversion constructor of Haha and pass it to x.operator member's z
        // cout << z << endl <<  v1 << endl; 
        Haha v2 = 1 +  x; // Haha v2 = 1.operator+(x) -> Doesnt work: NO WAY Automatic only works if you pass parameter, not for normal 1.

        return 0;
    }
    */
    // IN c++ standard you cant define both global and member operator, only works for g++, its naughty. 
    // Member functions are less expensive cause we can directly access private members
    // can also use full name like : operator+ but NO POINT

    // Cant overload : . , :: , ?: , .*

    /* class Haha {
    private:
        int a;

    public:
        Haha(int a) : a(a) {}

        int getA() const {
            return a;
        }
        // member function: only one parmeter of Haha type, you can another from one of the objs which is calling this
        Haha operator+ ( const Haha& z) // by ref to save memory
        {
            cout << "member operator function" << endl << this->a + z.getA() << endl; ;
            return Haha(this->a + z.getA());
        }
    };
    */

    // Operator << ALWAYS HAS to be global function
    //In this we are gonna change cout in order to push z: Hence NO CONST  
    // return type osteam by & cause os doesnt get killed
    /* ostream& operator<<(ostream & os , const Haha& h) //cout in C++ is an OBJECT of ostream type 
    {
    return  os << h.getA(); // since os << h.getA() given by C++ will return cout 
    }
    */

    // cout << z -> return cout so we can do << endl
    // can make it void: so that it cout << can only do once : hence agar kuch bhi do hai toh compilation error

    /* int main() 
    {
        Haha x(10);
        Haha y(20);

        Haha z = x+y;  // same as: Haha z = operator+(x, y); Automatically calls member function
        cout << z.getA();

        Haha v1 = x + 1; // Haha v1 = x.operator+(1) // first pass 1 to conversion constructor of Haha and pass it to x.operator member's z
        
        cout << z << endl; // operator<< (cout , z)

        return 0;
    } */


    // Operator +=
    /* class Vector
    {
    public:
        Vector(double a = 0, double b = 0) : x(a), y(b) { }
        double getx() const { return x; }
        double gety() const { return y; }
        Vector operator+(const Vector& b) const;
        const Vector& operator+=(const Vector& b);
    private:
        double x, y;
    };

    Vector Vector::operator+(const Vector& b) const
    {   // Return by value; any copy constructor?
        return Vector(x + b.x, y + b.y);
    }
    const Vector& Vector::operator+=(const Vector& b)
    {
        x += b.x; y += b.y;
        return *this; // Return by const reference. Why? Because it already exists, and even laeaving the function we dont kill it
    }

    */


    // Operator =
    /* class MyArray
    {
        private:
            int *arr;
            int size;
        public:
            MyArray(int size) : size(size)
            {
                arr = new int[size];
            }

            // Need Copy Constructor , otherwise with shallow copy , memory bug
            MyArray(const MyArray & ma)
            {
                arr = nullptr; // VERY IMP: currently uninit, otherwise garbage value 
            *this = ma;
            }
            ~MyArray() { delete [] arr; }


            // Operator = is always MUST a member function: // A = B = C is okay B = C return B
            MyArray& operator=(const MyArray& a)
            {
                if (this != &a) // x = x self assignment but NO POINT -> to prevent this from happening
                {
                    delete [] arr; 
                    // MyArray x(10) ; MyArray y(20) ; you should delete what arr currently points at
                    size = a.size;
                    arr = new int[size];
                    for (int i = 0 ; i < size ; i++)
                    {
                        arr[i] = a.arr[i]; // THIS is why we deleted at first
                    }
                }
                return *this; // Cause A = B = C; just returns B to A
            }
    }; */


    /* class MyArray
    {
        private:
            int *arr;
            int size;
        public:
            MyArray(int size) : size(size)
            {
                arr = new int[size];
            }

            // Need Copy Constructor , otherwise with shallow copy , memory bug
            MyArray(const MyArray & ma)
            {
                arr = nullptr; // VERY IMP: currently uninit, otherwise garbage value 
            *this = ma;
            }
            ~MyArray() { delete [] arr; }


            // Operator = is always MUST a member function: // A = B = C is okay B = C return B
            MyArray& operator=(const MyArray& a)
            {
                if (this != &a) // x = x self assignment but NO POINT -> to prevent this from happening : They need to be different
                // if we do arr = arr -> then it can be harmful since we delete it later and then refer to it as well??
                // Not just overhead but will also cause some trouble
                
                {
                    delete [] arr; // if you dont deallocate the old array then it willc ause memory leak later on
                    // MyArray x(10) ; MyArray y(20) ; you should delete what arr currently points at
                    size = a.size;
                    arr = new int[size];
                    for (int i = 0 ; i < size ; i++)
                    {
                        arr[i] = a.arr[i]; // THIS is why we deleted at first
                    }
                }
                return *this; // Cause A = B = C; just returns B to A
                // can return as void to stop Cascading assignment: A = B = C. the = assignment happens within function so 
                // A = B still works but A = B= C , doesnt
            }
    };

    // IF i want to stop (a = b) = c -> I can return by const ref since const can be on the LHS so it wont work. but a = (b = c) will still work */
    // Vector operator++(int) : is post -> return by value
    // Vector & operator++() : is pre -> return by ref
    /* int main()
    {
        int a = 10;
        ++a = 20;

        a++ = 20; // a++ returns a temp or r value
        cout << a;
    } */


    // FRIEND function or class
    /* class A
    {
        private:
        int a;
        friend void haha();  // A formally announced that haha is my friend so now haha can access all the private members of class A;

    };

    void haha()
    {
        A obj;
        obj.a = 20;
    } */


    // if you put friend << inside class with a friend keyword its still a global function and NOT a member function

    // LAMBDA FUNCTIONS : LOCAL ANONYMOUS functions 
    // Quick functions which you write without a name.

    //Usually within a function but can be global lambdas as well.


    // SYNTAX: [<capture list>] (<paramater list>) mutable -> <return type> { <body> }


    // Capture List : 
    // - [=]: all local variables  by value
    // - [&]: capture all local variables by reference
    // - [variables]: specify

    // return type:
    // - void by default
    // automatically infered if theres a return statement.



    //Simple lambdas with no captures:
    /* int main()
    {
        // A lambda function to compute squares:
        int range[] = {2 , 3 , 4, 7};

        for (int v: range)
            cout << [] (int k) { return k*k; } (v);


        // A lambda function with captures
        int sum = 0, a = 1, b = 2, c = 3;
        for (int k = 0; k < 4 ; ++k)
        cout << [=] (int x) {return a*x*x + b*x + c;} (k) << endl;
    
    }

    */



    // BINARY SEARCH TREE: ROOT TOP: NODES BOTTOM
    

    //TERMS:
    // 1) Root: the only node with no parents
    // 2) Parent and child : every node except the root has exactly only 1 parent
    // 3) a Parent node can have zero or more children
    // 4) Leaves: nodes with no children
    // 5) Siblings: Nodes with same parent
    // 6) Path: from n1 to nk: sequence of notes from n1 to nk such that ni is parent and ni+1 is child


    // 7) Length of a path: number of edges of the path- or straight lines: A-F = 2
    // 8) Depth of a node: Length of a unique path from root to that node
    // 9) Height: Length of the longest path from that NODE to a leaf.
    // 10) Height of tree: = height of the root = depth of the deepest leaf
    // 11) Proper means: Doesnt include itself



    // BINARY TREE: Each Node has ATMOST 2 children - a linked list is also a binary tree
    /* template <class T> 
    class BTnode
    {

        private:
            BTnode* left;
            BTnode* right;
            T data;

        public:
            BTnode (const T& x , BTnode * L = nullptr , BTnode* R = nullptr) : 
            data(x) , left(L) , right(R) {};

            ~BTnode()
            {
                delete left;
                delete right;
                cout << "Delete the node with data = " << data << endl;
            }

            const T& get_data() const {return data;} // dont modify the data and dont let anyone modify the return obj
            BTnode* get_left() const {return left;}
            BTnode* get_right() const {return right;} 
    }; 
    */

    // IF we call a the root, all the nodes below it will automatically be killed: since when you call BTnode: calls destructor of left and right

    // INORDER TRAVERSAL: LCR:
    /* template <class T>
    void btree_inorder(BTnode <T>* root)
    {
        void (*action) (BTnode<T> *r) // The action function can be any function which can be carried out
        {
            if (root)
            {
                btree_inorder(root->get_left() , action);
                action(root);
                btree_inorder(root->get_right(), action);
            }
        }
    }
    */


    //EXPRESSION binary Trees: all operands are in a leave node (no child) , operators : non leaves nodes / internal nodes



    // BST:
    // - MUST BE A BINARY
    // - ALL VALUE on the left subtree must be smaller than root value and all on the right subtree must be larger than root value


    // BST may not be unique: For same set of values we might get different BST's : We can be starting with a different root
    // 1) good tree: balanced tree: left and right subtree's have same height/depth
    // 2) bad tree: imbalanced tree: different


    //BST SEARCH:
    /* template <class T> class BST // can be any data
    {
        private:
            struct BSTnode // ONLY BST would use BSTNode: IT IS NOT A DATA MEMBER OF BST
            {
                T value;
                BST left;
                BST right;
                BSTnode(const T&x) : value(x) {}
                BSTnode(const BSTnode & node ) = default;

                ~BSTnode() { cout << "Delete :" << value << endl;}

            };
            BSTnode * root = nullptr; // ONLY ONE DATA MEMBER

        public:
            BST() = default;
            ~BST() { delete root;}


            // Shallow BST copy using move constructor
            BST(BST&& bst)
            {
                root = bst.root;
                bst.root = nullptr;
            }

            // Deep copy using copy constructor
            BST(const BST& bst)
            {
                if (bst.is_empty())
                    return;

                root = new BSTnode(*bst.root); // Recursive - Calls COPY CONSTRUCTOR OF EACH BSTNODE -> which want to COPY THE 2 BST OBJECTS -> BST so it keeps going 
            }

            bool is_empty() const
            {
                return root == nullptr;
            }

            bool contains(const T& x) const;

            void print(int depth = 0) const;

            const T& find_max() const;

            const T& find_min() const;

            void insert(const T&);

            void remove(const T&);

    };

    template <typename T> // could be any data member
    bool BST<T>::contains(const T& x) const
    {
        if (is_empty()) {return false;}

        if(x > root->value)
        {
            return root->right.contains(x);
        }
        else if (x < root->value)
        {
            return root->left.contains(x);
        }
        else if (root->value == x) {return true;}

        // no need return false since is empty already checks if root == nullptr;

    }

    //rotated by -90
    template <typename T>
    void BST<T>::print(int depth) const
    {
        if (is_empty()) return 

        root->right.print(depth+1);
        for (int i = 0 ; i < depth; i++)
        {
            cout << '\t';
        }   
            
        cout << root->value << endl;
        root->left.print(depth+1);
    }

    template <typename T> 
    const T& BST<T>::find_min() const
    {
        if (is_empty()) {return}
        const BSTnode* node = root;
        while (!node->left.is_empty())
        {
            node = node->left;
        }
        return node->value;
        

    }

    template <typename T> 
    const T& BST<T>::find_max() const
    {
        if (is_empty()) {return}
        const BSTnode* node = root;
        while (!node->right.is_empty())
        {
            node = node->right;
        }
        return node->value;
        
        
    }

    template <typename T> 
    void BST<T>::insert(const T& x)
    {
        if (is_empty()) {root = new BSTnode(x);}

        if(x > root->value)
        {
            root->right.insert(x);
        }
        else if (x < root->value)
        {
            root->left.insert(x);
        }
    
        else; // it already exists
    }

    template <typename T>
    void BST<T>::remove(const T& x)
    {

        if (is_empty()) {return;}

        if(x > root->value)
        {
            root->right.remove(x);
        }
        else if (x < root->value)
        {
            root->left.remove(x);
        }
        else if (root->left.root && root->right.root)  // by this point x == root -> value
        {
            root->value = root->right.find_min(); // copy right subtree's min value to current root's value
            root->right.remove(root->value); // we call the right subtree and remove 
        }

        else // 0 or 1 child but still same as x==root i.e we want to delete root.
        {
            BSTnode* deletingNode = root; //points to the same node as the deletion one
            root = (root->left.is_empty() ? root->right.root : root->left.root); // root now points to child

            deleteingNode->left.node = nullptr;
            deletingNode->right.node = nullptr; // to avoid deleting the children

            delete deletingNode;
        }
    } */

    //Lambda functions: Basically when the function is so chutiya that you dont even want to name it, you just make it inline where you want it.

    // [ = or & or specific variables] (parameters) {body}
    /* int main()
    {
        int range[] = { 2, 5, 7, 10 };
        for (int v : range)
        cout << [](int k) { return k * k; } (v) << endl;
    } */


    // Function Pointer

    /* int getNumber(int a)
    {
        return a;
    }

    int main()
    {
        int (*name_funcpointer) (int a) = getNumber;
        cout << name_funcpointer(10) << endl; // to invoke

    } */

    // Ways you can get temp obj
    // 1) const reference initialization: example const Haha& h1 = 5; h1 reference to Haha but 5 is an int, so a temp obj of type Haha with 5 is created to be pointed by h1.
    // 2) argument passing (e.g., type conversion): Haha h2 = h1.operator+(3);
    // 3) function returned by value : return Haha(this->a + h.a);
    // 4) evaluation of expressions (e.g., result of sub-expressions) example: h1 + h2 + h3; -> in tis case we get temp for h1+ h2 so we can do + h3


    // How to keep temp objects for longer? -> give them name

    // new blah blah creates something with no name.



    // giving nickname to temp objs: 
    // T && nickname = temp objs;


    /* int square(int x) { 
        return x * x; 
    }

    void cbv(int x) { 
        cout << "call-by-value: " << x << endl; 
    }

    void cbr(int& x) { 
        cout << "call-by-ref: " << x << endl; 
    }

    void cbcr(const int& x) { 
        cout << "call-by-const-ref: " << x << endl; 
    }

    int main()
    {
        int a = 3;
        // int& b = 4;              // Error! Why? Name cannot  bound to a temp obj with no name
        const int& c = 5;        // TO1: const ref initialization
        int d = square(3);       // TO3: function returned value
        int e = a + c + d;       // TO4: result of sub-expression
        cbv(a);                  // OK: int x = a
        cbr(a);                  // OK: int& x = a
        // cbr(8);                  // Error: int& x = 8
        cbcr(8);                 // TO1: const int& x = 8

        return 0;
    } */


    /* class Word
    {
    private:
        int freq = 0;
        char* str = nullptr;

    public:
        Word() {
            cout << "default constructor" << endl;
        }

        Word(const char* s, int f = 1)
            : freq(f), str(new char[strlen(s) + 1])
        {
            strcpy(str, s);
            cout << "conversion: ";
            print();
        }

        Word(const Word& w)
            : freq(w.freq), str(new char[strlen(w.str) + 1])
        {
            strcpy(str, w.str);
            cout << "copy: ";
            print();
        }

        ~Word() {
            cout << "destructor: ";
            print();
            delete[] str;
        }

        void print() const {
            cout << (str ? str : "null")
                << " ; "
                << freq
                << endl;
        }


        Word operator+(const Word& w) const
        {
            cout << "\n~~~ " << str << " + " << w.str << " ~~~\n";

            Word x;    // Which constructor?

            x.freq = freq + w.freq;

            x.str = new char[strlen(str) + strlen(w.str) + 1];

            strcpy(x.str, str);

            strcat(x.str, w.str);

            return x;  // How is x returned?
        }

        Word to_upper_case() const
        {
            Word x(*this);   // Which constructor?

            for (char* p = x.str; *p != '\0'; p++)
                *p += 'A' - 'a';

            return x;        // How is x returned?
        }

    };

    void print_word(const Word& x)
    {
        cout << "<<<\n";
        x.print();
        cout << ">>>\n";
    }

    int main()
    {
        const Word& w1 = "batman";   // TO1: const ref initialization

        w1.print();

        print_word("superman");      // TO2: argument passing

        Word w2 = w1.to_upper_case(); // TO3: function returned value

        w2.print();

        ((w1 + " or ") + w2).print(); // TO4: result of sub-expression

        cout << "\n*** It’s all destructions now ***" << endl; 

        return 0;
    } */

    /* g++ -std=c++11 -fno-elide-constructors TO-word.cpp */


    // Even for RVALUE REF: Must always be init

    /* int square(int x) { 
        return x * x; 
    }

    int main()
    {

        int a = 8;

        // int&& b;              // Error: rvalue ref must be initialized

        // int&& c = a;          // Error: rvalue ref can’t bind to lvalue
        
    

        int&& d = 5; // OK
        cout << d << endl; // 5

        int&& e = square(5); // return by value -> temp box -> rvalue can be bound;
        cout << e << endl;  //25

        d = e = 10;           // d, e used as lvalues

        cout << d << '\t' << e << endl << endl; // d, e used as rvalues // 10 10

        return 0;
    } */

    // const int & ref = rvalue and lvalue
    // int && ref = only rvalue 



/*     // MOVE SEMANTICS:
    class Word
    {
    private:
        int freq = 0;
        char* str = nullptr;

    public:
        Word() {
            cout << "default constructor" << endl;
        }

        Word(const char* s, int f = 1)
            : freq(f), str(new char[strlen(s) + 1])
        {
            strcpy(str, s);
            cout << "conversion: ";
            print();
        }

        Word(const Word& w)
            : freq(w.freq + 1), str(new char[strlen(w.str) + 1])
        {
            strcpy(str, w.str);
            cout << "copy: ";
            print();
        }

        Word(Word&& w)
            : freq(w.freq), str(w.str)      // Move constructor
        {
            w.freq = 0;
            w.str = nullptr;

            cout << "move: ";
            print();
        }

        ~Word() {
            cout << "destructor: ";
            print();
            delete[] str;
        }

        Word to_upper_case() const
        {
            Word x(*this);

            for (char* p = x.str; *p != '\0'; p++)
                *p += 'A' - 'a';

            return (x);   // If there is no move constructor, RBV is done by copying,
                        // Now is done by move!
                        // (Actually another requirement is that x is not global)
        }

        void print_word(const Word& w) 
        {
        cout << "print const Word&: ";
            w.print();
        }

    void print_word(Word&& w) {
        cout << "print Word&&: ";
            w.print();
    }
    };



    int main()
    {
        cout << "*** Copy Semantics ***" << endl;

        Word book {"batman"};

        Word movie(book);

        Word song("imagine");

        movie = song;

        print_word(book);

        cout << endl;

        cout << "*** Move Semantics ***" << endl;

        Word novel {"outliers"};

        cout << endl;

        Word novel2 = novel.to_upper_case();    // move constructions

        cout << endl;

        novel.print();

        novel2.print();

        cout << endl;

        Word band = "Beatles";

        cout << endl;

        band = "Eagles";

        cout << endl;

        cout << "*** It’s all destructions now ***" << endl;

        return 0;
    } */

