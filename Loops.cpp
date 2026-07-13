// Loops/ForLoop.cpp
#include<iostream>
using namespace std;
int main(){
    // 8 iterations of loop
    for(int i=-2;i<=5;i++){
        cout<<"Hello"<<endl;
    }
}

// Loops/GoodMorning.cpp
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter a number: ";
    cin>>n;
    for(int i=1;i<=n;i++){
        cout<<"Raghav Garg"<<endl;
    }
}

// Loops/Print1To100.cpp
#include<iostream>
using namespace std;
int main(){
    for(int i=1;i<=100;i++){
        cout<<i<<" ";
    }
}

// Loops/PrintEven.cpp
#include<iostream>
using namespace std;
int main(){
    for(int i=1;i<=100;i++){
        if(i%2 == 0) cout<<i<<" ";
    }
}

// Loops/AP.cpp

#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter number of terms: ";
    cin>>n;
    // // 2 5 8 11 14 17...
    // for(int i=2;i<=3*n-1;i+=3){
    //     cout<<i<<" ";
    // }

    // // 2 5 8 11 14 17...
    // for(int i=1;i<=n;i++){
    //     cout<<3*i-1<<" ";
    // }

    // // 2 5 8 11 14 17...
    // int a = 2, d = 3;
    // for(int i=1;i<=n;i++){ // n times loop chalega
    //     cout<<a<<" ";
    //     a += d;
    // }

    // 3 7 11 15 19...
    int a = 3, d = 4;
    for(int i=1;i<=n;i++){ // n times loop chalega
        cout<<a<<" ";
        a += d;
    }
}
// Loops/ASCII.cpp
#include<iostream>
using namespace std;
int main(){
    for(int i=65;i<=90;i++){
        cout<<(char)i<<" "<<i<<endl;
    }
    // for(int i=97;i<=122;i++){
    //     cout<<(char)i<<" ";
    // }
}

// Loops/Break.cpp
#include<iostream>
using namespace std;
int main(){
    for(int i=1;i<=10;i++){
        if(i==5) break;
        cout<<i<<" ";
    }
}

// Loops/Nto1.cpp
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter a number: ";
    cin>>n;

    // for(int i=n;i>=1;i--){
    //     cout<<i<<" ";
    // }

    for(int i=1;i<=n;i++){
        cout<<n+1-i<<" ";
    }
}

// Loops/GP.cpp
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter number of terms: ";
    cin>>n;
    // 1 2 4 8 16 . . . 
    int a = 1, r = 2;
    for(int i=1;i<=n;i++){ // n times loop chalega
        cout<<a<<" ";
        a *= r;
    }
}

// Loops/OneTo100Except4Multiples.cpp
#include<iostream>
using namespace std;
int main(){
    for(int i=1;i<=30;i++){
        if(i%4 == 0) continue;
        cout<<i<<" ";
    }
}

// Loops/PrintEven.cpp
#include<iostream>
using namespace std;
int main(){
    // 100 iterations
    // for(int i=1;i<=100;i++){
    //     if(i%2 == 0) cout<<i<<" ";
    // }

    // // 50 iterations
    // for(int i=2;i<=100;i+=2){
    //     cout<<i<<" ";
    // }

    // 50 iterations
    for(int i=1;i<=50;i++){
        cout<<i*2<<" ";
    }

    
}

// Loops/TableOf19.cpp
#include<iostream>
using namespace std;
int main(){
    // // 172 times
    // for(int i=19;i<=190;i++){
    //     if(i%19==0) cout<<i<<" ";
    // }

    // // 10 times
    // for(int i=19;i<=190;i+=19){
    //     cout<<i<<" ";
    // }

    // 10 times
    for(int i=1;i<=10;i++){
        cout<<19*i<<" ";
    }
}

// Loops/WhileTMinusMinus.cpp
#include<iostream>
using namespace std;
int main(){
    int t = 4;
    while(--t){
        cout<<"Hello"<<endl;
    }
}

// Loops/While.cpp
#include<iostream>
using namespace std;
int main(){
    int i=1;
    for(;i<=10;){
        cout<<i<<" ";
        i++;
    }
    // int i=1;
    // while(i<=10){
    //     cout<<i<<" ";
    //     i++;
    // }
}

// Loops/SumOfDigits.cpp
#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int sum = 0;
    while(n != 0){
        int lastDigit = n%10;
        sum += lastDigit;
        n /= 10;
    }
    cout<<sum;
}

// Loops/ReverseNumber.cpp
#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int rev = 0;
    while(n != 0){
        rev *= 10;
        rev += (n%10);
        n /= 10;
    }
    cout<<rev;
}

// Loops/PrimeOrComposite.cpp
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter a number: ";
    cin>>n;
    bool flag = false; // false means prime
    for(int i=2;i*i<=n;i++){
        if(n%i == 0){ // factor mil gaya except 1 and n
            flag = true;
            break;
        }
    }
    if(n==1) cout<<"Neither Prime nor composite";
    else if(flag==true) cout<<"Composite Number";
    else cout<<"Prime Number";
}

// Loops/Power.cpp
#include<iostream>
using namespace std;
int main(){
    int a;
    cout<<"Enter base: ";
    cin>>a;
    int b;
    cout<<"Enter exponent: ";
    cin>>b;

    int ans = 1;
    for(int i=1;i<=b;i++){ // ye loop b baar chal raha hai
        ans *= a;
        if(a==1) break;
    }
    if(a==0 && b==0) cout<<"Indeterminate Form";
    else cout<<ans;
}

// Loops/InfiniteLoop.cpp
#include<iostream>
using namespace std;
int main(){
    // for(int i=1;i>0;i++){ // Infinite baar chalega, condition always true
    //     cout<<"Hello"<<endl;
    // }
    while(0)
        cout<<"Shreya and Ganesh"<<endl;
}

// Loops/Factors.cpp
#include<iostream>
#include<cmath>
using namespace std;
int main(){
    int n;
    cout<<"Enter a number: ";
    cin>>n;
    for(int i=1;i<=sqrt(n);i++){
        if(n%i == 0){ // factor mil gaya
            cout<<i<<" ";
            if(i != n/i) cout<<n/i<<" ";
        }
    }
}

// Loops/Factorial.cpp
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter a number: ";
    cin>>n;
    long long fact = 1;
    for(int i=2;i<=n;i++){
        fact *= i;
    }
    cout<<fact;
}

// Loops/DoWhileLoop.cpp
#include<iostream>
using namespace std;
int main(){
    // for(int i=11;i<=10;i++){
    //     cout<<i<<" ";
    // }

    // int i=11;
    // while(i<=10){
    //     cout<<i<<" ";
    //     i++;
    // }

    int i=11;
    do{
        cout<<i<<" ";
        i++;
    }while(i<=10);
}

// 
