// PatternPrinting/AlphabetSquare.cpp
#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            cout<<(char)(j+64)<<" ";
        }
        cout<<endl;
    }
}

// PatternPrinting/FloydTriangle.cpp
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter n: ";
    cin>>n;
    int a = 1;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            cout<<a++<<" ";
        }
        cout<<endl;
    }
}

// PatternPrinting/HollowRectangle.cpp
#include<iostream>
using namespace std;
int main(){
    int m,n;
    cout<<"Enter rows and columns: ";
    cin>>m>>n;
    for(int i=1;i<=m;i++){
        for(int j=1;j<=n;j++){
            if(i==1 || i==m || j==1 || j==n) cout<<"* ";
            else cout<<"  ";
        }
        cout<<endl;
    }
}

// PatternPrinting/LoopKeAndarLoop.cpp
#include<iostream>
using namespace std;
int main(){
    for(int k=1;k<=2;k++){
        for(int i=1;i<=4;i++){
            for(int j=1;j<=3;j++){
                cout<<"Good Morning"<<endl;
            }
        }
    }
}

// PatternPrinting/NumberSquare.cpp
#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            cout<<j<<" ";
        }
        cout<<endl;
    }
}

// PatternPrinting/NumberSpiral.cpp
#include <iostream>
using namespace std;
int main() {
    int n;
    cin>>n;
    // Method 2
    for(int i=1;i<=2*n-1;i++){
        for(int j=1;j<=2*n-1;j++){
            int a = i, b = j;
            if(i>n) a = 2*n - i;
            if(j>n) b = 2*n - j;
            cout<<min(a,b)<<" ";
        }
        cout<<endl;
    }

    // Method 1
    // for(int i=1;i<=n;i++){
    //     for(int j=1;j<=n;j++){
    //         cout<<min(i,j)<<" ";
    //     }
    //     for(int j=n-1;j>=1;j--){
    //         cout<<min(i,j)<<" ";
    //     }
    //     cout<<endl;
    // }
    // for(int i=n-1;i>=1;i--){
    //     for(int j=1;j<=n;j++){
    //         cout<<min(i,j)<<" ";
    //     }
    //     for(int j=n-1;j>=1;j--){
    //         cout<<min(i,j)<<" ";
    //     }
    //     cout<<endl;
    // }
}


// PatternPrinting/NumberTriangle.cpp
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter n: ";
    cin>>n;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            cout<<j<<" ";
        }
        cout<<endl;
    }
}

// PatternPrinting/OddNumberTriangle.cpp
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter n: ";
    cin>>n;
    // WAP to print first n odd numbers
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            cout<<2*j-1<<" ";
        }
        cout<<endl;
    }
}

// PatternPrinting/OddTriangle.cpp
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter n: ";
    cin>>n;
    // Method 1
    for(int i=1;i<=n;i++){
        for(int j=1;j<=2*i-1;j++){
            cout<<"* ";
        }
        cout<<endl;
    }

    // Method 2
    // int stars = 1;
    // for(int i=1;i<=n;i++){
    //     for(int j=1;j<=stars;j++){
    //         cout<<"* ";
    //     }
    //     stars += 2;
    //     cout<<endl;
    // }
}

// PatternPrinting/Pyramid.cpp
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter n: ";
    cin>>n;
    // // Method 1
    // for(int i=1;i<=n;i++){
    //     for(int j=1;j<=n-i;j++){ // spaces
    //         cout<<"  ";
    //     }
    //     for(int j=1;j<=2*i-1;j++){
    //         cout<<"* ";
    //     }
    //     cout<<endl;
    // }

    // Method 2 (nsp,nst)
    int nsp = n-1, nst = 1;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=nsp;j++){ // spaces
            cout<<"  ";
        }
        for(int j=1;j<=nst;j++){ // stars
            cout<<"* ";
        }
        nsp--;
        nst += 2;
        cout<<endl;
    }
}

// PatternPrinting/Rhombus.cpp
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter n: ";
    cin>>n;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n-i;j++){ // spaces
            cout<<"  ";
        }
        for(int j=1;j<=n;j++){
            cout<<"* ";
        }
        cout<<endl;
    }
}

// PatternPrinting/ScopeOfVariable.cpp
#include<iostream>
using namespace std;
int main(){
    for(int i=1;i<=4;i++){
        cout<<"Good Morning"<<endl;
    }
    // cout<<i; // error
}

// 

// PatternPrinting/StarPlus.cpp
#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int mid = n/2 + 1;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            if(i==mid || j==mid) cout<<"*"<<" ";
            else cout<<" "<<" ";
        }
        cout<<endl;
    }
}

// PatternPrinting/StarRectangle.cpp
#include<iostream>
using namespace std;
int main(){
    int m,n;
    cout<<"Enter rows and columns: ";
    cin>>m>>n;
    for(int i=1;i<=m;i++){
        for(int j=1;j<=n;j++){
            cout<<"* ";
        }
        cout<<endl;
    }
}

// PatternPrinting/StarTriangle.cpp
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter n: ";
    cin>>n;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            cout<<"* ";
        }
        cout<<endl;
    }
}

// PatternPrinting/StarTriangleHorizontallyFlipped.cpp
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter n: ";
    cin>>n;
    // Method 1
    // for(int i=1;i<=n;i++){
    //     for(int j=1;j<=n+1-i;j++){
    //         cout<<"* ";
    //     }
    //     cout<<endl;
    // }

    // Method 2
    // for(int i=n;i>=1;i--){
    //     for(int j=1;j<=i;j++){
    //         cout<<"* ";
    //     }
    //     cout<<endl;
    // }

    // Method 3
    int a = n;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=a;j++){
            cout<<"* ";
        }
        a--;
        cout<<endl;
    }
}

// PatternPrinting/StarTriangleVerticallyFlipped.cpp
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter n: ";
    cin>>n;
    // Method 1
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n-i;j++){ // n+1-i ki jagah n-i
            cout<<"  ";
        }
        for(int j=1;j<=i;j++){
            cout<<"* ";
        }
        cout<<endl;
    }

    // Method 2
    // for(int i=1;i<=n;i++){
    //     for(int j=1;j<=n;j++){
    //         if((i+j)>n) cout<<"* ";
    //         else cout<<"  ";
    //     }
    //     cout<<endl;
    // }
}



// PatternPrinting/BinaryTriangle.cpp
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter n: ";
    cin>>n;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            if((i+j)%2 == 0) cout<<1<<" ";
            else cout<<0<<" ";
        }
        cout<<endl;
    }
}

// PatternPrinting/Bridge.cpp
#include<iostream>
using namespace std;
int main(){    
    int n;
    cout<<"Enter n: ";
    cin>>n;
    // First row (2n-1 stars)
    for(int i=1;i<=2*n-1;i++){
        cout<<"* ";
    }
    cout<<endl;
    // 1 loop me 3 loop
    n--;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n+1-i;j++){ // stars (hori. flipped triangle)
            cout<<"* ";
        }
        for(int j=1;j<=2*i-1;j++){ // spaces (odd triangle)
            cout<<"  ";
        }
        for(int j=1;j<=n+1-i;j++){ // stars (hori. flipped triangle)
            cout<<"* ";
        }
        cout<<endl;
    }
}

// PatternPrinting/Diamond.cpp
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter n: ";
    cin>>n;
    // Method 2
    int nsp = n-1, nst = 1;
    for(int i=1;i<=2*n-1;i++){
        for(int j=1;j<=nsp;j++){ // spaces
            cout<<"  ";
        }
        for(int j=1;j<=nst;j++){ // stars
            if(j==1 || j==nst) cout<<"* ";
            else cout<<"  ";
        }
        if(i<n){
            nsp--;
            nst += 2;
        }
        else{
            nsp++;
            nst -= 2;
        }
        cout<<endl;
    }


    // Method 1
    // // Upper Pyramid
    // int nsp = n-1, nst = 1;
    // for(int i=1;i<=n;i++){
    //     for(int j=1;j<=nsp;j++){ // spaces
    //         cout<<"  ";
    //     }
    //     for(int j=1;j<=nst;j++){ // stars
    //         cout<<"* ";
    //     }
    //     nsp--;
    //     nst += 2;
    //     cout<<endl;
    // }
    // // Lower Inverted Pyramid
    // nsp = 1;
    // nst = 2*n-3;
    // for(int i=1;i<=n-1;i++){
    //     for(int j=1;j<=nsp;j++){ // spaces
    //         cout<<"  ";
    //     }
    //     for(int j=1;j<=nst;j++){ // stars
    //         cout<<"* ";
    //     }
    //     nsp++;
    //     nst -= 2;
    //     cout<<endl;
    // }
}

// PatternPrinting/test.cpp
#include <iostream>
using namespace std;

void fun() {
    int x = 5;
    cout << x << endl;
}

void display() {
    int x = 10;
    cout << x << endl;
}

int main() {
    fun();
    display();
}