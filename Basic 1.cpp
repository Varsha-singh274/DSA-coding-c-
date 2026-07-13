// Arithmetic operations in C++ can be performed using the basic operators: addition (+), subtraction (-), multiplication (*), and division (/). In this example, we have two integer variables `x` and `y`, and we perform these operations on them, printing the results to the console.
#include<iostream>
using namespace std;
int main() {
    int x = 5;
    int y = 2;
    cout<<x+y<<endl;
    cout<<x-y<<endl;
    cout<<x*y<<endl;
    cout<<x/y<<endl;
}

// Arithmetic Operators floats
#include<iostream>
using namespace std;
int main() {
    float x = 5;
    float y = 2;
    cout<<x+y<<endl;
    cout<<x-y<<endl;
    cout<<x*y<<endl;
    cout<<x/y<<endl;
}
// Bodmas.cpp
#include <iostream>
using namespace std;
int main(){
    int x = 2 / 3 * 6;
    cout<<x;
}

// CharDataType.cpp
#include <iostream>
using namespace std;
int main(){
    // a b c d ... z
    // A B C ... Z
    // !@#$%^&*()_+-=..
    // 0 1 2 3 4 5 6 7 8 9
    char x = '?';
    int y = 1;
}

// HWPostPre.cpp
#include <iostream>
using namespace std;
int main(){
    int     x  = 8; int y = x++ + ++x; 
    cout<<y<<endl;
}

// HelloWorld.cpp
#include<iostream>
using namespace std;
int main(){
    cout<<"Hello World"<<endl;
}

// IntByInt.cpp
#include <iostream>
using namespace std;
int main(){
    cout<<5/2<<endl;
    cout<<5/2.0<<endl;
    cout<<5.0/2<<endl;
    cout<<5.0/2.0<<endl;
}

// Modulus.cpp
#include <iostream>
using namespace std;
int main(){
    // cout<<25%0; // error
    cout<<45%241<<endl; // 45
    cout<<34%(-10)<<endl;
    cout<<(-34)%10<<endl;
}

// PostPreIncrementDecrementOperators
#include <iostream>
using namespace std;
int main(){
    // x++ ++x x-- --x
    
    int x = 10;
    cout<<x<<endl;
    --x; // x = x - 1
    cout<<x<<endl;
    
    // int x = 10;
    // cout<<x<<endl;
    // ++x; // x = x + 1
    // cout<<x<<endl;
}

// PostVsPre.cpp
#include <iostream>
using namespace std;
int main(){
    // int x = 10;
    // cout<<x--<<endl;
    // cout<<x<<endl;
    
    int x = 10;
    cout<<--x<<endl;
    cout<<x<<endl;
}

// SimpleInterest.cpp
#include <iostream>
using namespace std;
int main(){
    float p,r,t;
    cout<<"Enter Principle: ";
    cin>>p;
    cout<<"Enter Rate: ";
    cin>>r;
    cout<<"Enter time: ";
    cin>>t;
    float si = (p*r*t)/100;
    cout<<"Simple interest is: "<<si;
}

// SquareOfANumber.cpp
#include <iostream>
using namespace std;
int main(){
    cout<<"Enter a number: ";
    int n;
    cin>>n; // input
    cout<<n*n;
}

// SumOfTwo.cpp
#include <iostream>
using namespace std;
int main(){
    int a,b;
    cout<<"Enter 1st number: ";
    cin>>a;
    cout<<"Enter 2nd number: ";
    cin>>b;
    cout<<a+b;
}

// TypeCasting.cpp
#include <iostream>
using namespace std;
int main(){
    // char x = '@';
    // int ascii = (int)x; // explicit typecasting
    // cout<<ascii;
    
    // char x = 'Z';
    // int ascii = x; // implicit typecasting
    // cout<<ascii;
    
    // int x = 74;
    // cout<<(char)x;
    
    // char ch1 = 'A';
    // char ch2 = 'a';
    // cout<<ch1+ch2<<endl;
    
    cout<<(char)('a'+1);

}

// /VariableNamingRules.cpp
#include<iostream>
using namespace std;
int main() {
    // int xy = 57;
    // cout<<xy<<endl;
    // int x y = 57;
    // cout<<x y<<endl;
    // int 1x = 5;  // ERROR
    // cout<<1x<<endl;
    
    // ! @ # $ % ^ & * ( ) { } [ ] - +
    // = | \ / ? > < , . ~ ` " ' : ;

    // Keywords - if for while
    //int do = 6; ERROR
    // cout<<For;
}



