// // Conditionals/AbsoluteValue.cpp
// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cout<<"Enter a Number: ";
//     cin>>n;
//     if(n < 0) n *= -1;
//     cout<<n;
//     // if(n > 0) cout<<n;
//     // else cout<<-n;
// }

// // Conditionals/BoolDataType.cpp
// #include<iostream>
// using namespace std;
// int main(){
//     bool x = true;
//     cout<<x<<endl;
// }

// // Conditionals/DivisibleBy5Or3.cpp
// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cout<<"Enter a number: ";
//     cin>>n;
//     if(n%5 == 0 || n%3 == 0) cout<<"Divisible by 5 or 3";
//     else cout<<"Condition not met";

// }

// // Conditionals/DoubleVSFloat.cpp
// #include<iostream>
// #include<climits>
// using namespace std;
// int main(){
//     double x = 3.14124352345436;
//     float y = 3.14124352345436;
//     cout<<x<<endl;
//     cout<<y<<endl;
// }

// // Conditionals/FourDigitNumber.cpp
// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cout<<"Enter a number: ";
//     cin>>n;
//     if(n >= 1000 && n <= 9999) cout<<"4 Digit number";
//     else cout<<"not a 4 digit number";

// }

// // Conditionals/GreatestOfThree.cpp
// #include<iostream>
// using namespace std;
// int main(){
//     int a,b,c;
//     cout<<"Enter 3 numbers: ";
//     cin>>a>>b>>c;
    
//     // if(a>=b && a>=c) cout<<a<<" is largest";
//     // else if(b>=a && b>=c) cout<<b<<" is largest";
//     // else cout<<c<<" is largest";

//     if(a >= b){
//         if(a >= c) cout<<a<<" is largest";
//         else // c > a > b
//             cout<<c<<" is largest";
//     }
//     else{ // b > a
//         if(b >= c) cout<<b<<" is largest";
//         else // c > b > a
//             cout<<c<<" is largest";
//     }
// }

// // Conditionals/IntegerOrNot.cpp
// #include<iostream>
// using namespace std;
// int main(){
//     float x;
//     cout<<"Enter a Real No: ";
//     cin>>x;
//     int y = (int)x;
//     if(x == y) cout<<"Integer";
//     else cout<<"Not an Integer";
// }

// // Conditionals/IthDayOfWeek.cpp
// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cout<<"Enter a number: ";
//     cin>>n;

//     // if(n==1) cout<<"Monday";
//     // else if(n==2) cout<<"Tuesday";
//     // else if(n==3) cout<<"Wednesday";
//     // else if(n==4) cout<<"Thursday";
//     // else if(n==5) cout<<"Friday";
//     // else if(n==6) cout<<"Saturday";
//     // else if(n==7) cout<<"Sunday";
//     // else cout<<"Invalid day";

//     switch(n){
//         case 1: cout<<"Monday"; break;
//         case 2: cout<<"Tuesday"; break;
//         case 3: cout<<"Wednesday"; break;
//         case 4: cout<<"Thursday"; break;
//         case 5: cout<<"Friday"; break;
//         case 6: cout<<"Saturday"; break;
//         case 7: cout<<"Sunday"; break;
//         default: cout<<"Invalid day";
//     }
// }

// // Conditionals/LongLongDataType.cpp
// #include<iostream>
// #include<climits>
// using namespace std;
// int main(){
//     long long x = LLONG_MAX, y = LLONG_MIN;
//     cout<<x<<endl;
//     cout<<y<<endl;
// }

// // Conditionals/NamesElseIf.cpp
// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cout<<"Enter a number: ";
//     cin>>n;
    
//     if(n%5==0 and n%3==0) cout<<"Anuj";
//     else if(n%3==0) cout<<"Sakshi";
//     else if(n%5==0) cout<<"Kartikey";
//     else cout<<"Hitesh";

//     // if(n%5!=0 && n%3!=0) cout<<"Hitesh";
//     // if(n%5==0 && n%3!=0) cout<<"Kartikey";
//     // if(n%5==0 && n%3==0) cout<<"Anuj";
//     // if(n%3==0 && n%5!=0) cout<<"Sakshi";

// }

// // Conditionals/NestedTernary.cpp
// #include<iostream>
// using namespace std;
// int main(){
//     int x = 6;
//     int y = (x <= 23) ? ((x > 12) ? x-4 : x*4) : ((x < 12) ? x/4 : x+4);
//     cout<<y;
// }

// // Conditionals/OddEven.cpp
// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cout<<"Enter a Number: ";
//     cin>>n;
//     if(n%2 == 0) cout<<"Even";
//     if(n%2 == 1) cout<<"Odd";
//     // if(n%2 == 1) cout<<"Odd Number";
//     // else cout<<"Even Number";
// }

// // Conditionals/ProfitLoss.cpp
// #include<iostream>
// using namespace std;
// int main(){
//     int cp;
//     cout<<"Enter cost price: ";
//     cin>>cp;
//     int sp;
//     cout<<"Enter selling price: ";
//     cin>>sp;
//     if(sp > cp) cout<<"Profit is "<<sp-cp;
//     else if(sp < cp) cout<<"Loss is "<<cp-sp;
//     else cout<<"No Profit, No Loss";
//     // if(sp > cp) cout<<"Profit";
//     // if(sp < cp) cout<<"Loss";
//     // if(sp == cp) cout<<"No Profit, No Loss";
// }

// // Conditionals/RangeOfInt.cpp
// #include<iostream>
// #include<climits>
// using namespace std;
// int main(){
//     int x = INT_MAX;
//     cout<<x<<endl;
//     // int y = 2147483649; // out of range
//     // cout<<y<<endl;
//     int z = INT_MIN;
//     cout<<z<<endl;
// }

// // Conditionals/RelationalOperators.cpp
// #include<iostream>
// using namespace std;
// int main(){
//     int x = 3;
//     int y = 9;
//     bool a = (x!=y);
//     cout<<a<<endl; // not equal to
// }

// // Conditionals/ShortDataType.cpp
// #include<iostream>
// #include<climits>
// using namespace std;
// int main(){
//     short x = INT16_MIN, y = INT16_MAX;
//     cout<<x<<endl;
//     cout<<y<<endl;
// }

// // Conditionals/Ternary.cpp
// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cout<<"Enter a number: ";
//     cin>>n;
//     // (n%2 == 0) ? cout<<"Even" : cout<<"Odd";
//     cout<<((n%2 == 0) ? "Even" : "Odd");
// }

// //Conditionals/TernaryVariable.cpp
// #include<iostream>
// using namespace std;
// int main(){
//     int x = 6;
//     int y = (x++ > 12) ? x-4 : x*4;
//     cout<<y;
// }

// // Conditionals/ThreeDigitNumber.cpp
// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cout<<"Enter a number: ";
//     cin>>n;
//     if(n >= 100){
//         if(n <= 999) cout<<"3 Digit number";
//         else cout<<"not a 3 digit number";
//     }
//     else cout<<"not a 3 digit number";
// }

// // Conditionals/TriangleOrNot.cpp
// #include<iostream>
// using namespace std;
// int main(){
//     int a,b,c;
//     cout<<"Enter 3 numbers: ";
//     cin>>a>>b>>c;
//     if(a+b > c and b+c > a and a+c > b) 
//         cout<<"Valid Triangle";
//     else 
//         cout<<"Invalid Triangle";
// }

// // Conditionals/Unsigned.cpp
// #include<iostream>
// #include<climits>
// using namespace std;
// int main(){
//     unsigned int x; // only non negative numbers

// }

// // Conditionals/ValidAgeForDriving.cpp
// #include<iostream>
// using namespace std;
// int main(){
//     int age;
//     cout<<"Enter your age: ";
//     cin>>age;
    
//     if(age >= 18){
//         cout<<"You can DRIVE"<<endl;
//         cout<<"But you need a driving liscence";
//     } 
//     else cout<<"You cannot drive";
// }

// Conditionals/VariableInsideIf.cpp
#include<iostream>
using namespace std;
int main(){
    // // int x = -18;
    // float x = 0.004;
    // if(x) cout<<"Anjali";
    // else cout<<"Nitin";

    // int a = 0;
    // if(a=0) cout<<"Jitendra";
    // else cout<<"Anand";

    // if('w') cout<<"Darshti";
    // else cout<<"Rishu";

    // int x = 4;
    // if(x++) cout<<x;
    // else cout<<"Prem";

    // int x = 4, y = 6;
    // if(x++ || y++) cout<<x<<y;
    // else cout<<"Ayush";

    int x = 0;
    if(x++) cout<<"Aniket";
    else cout<<"Shital";
}

// 