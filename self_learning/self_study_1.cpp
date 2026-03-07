#include<iostream>
using namespace std;

// Swap using Call by Value 
void swapByValue(int num1, int num2  ) 
{ 
    int temp;
    temp=num1;
    num1=num2;
    num2=temp;
   
} 
 
// Swap using Call by Reference 
void swapByReference(int &num1,int &num2) 
{ 
    int temp;
    temp=num1;
    num1=num2;
    num2=temp;

}

int main() 
{ 
        int num1 = 10; 
        int num2 = 20; 
    
        cout << "Before swapByValue: "<<endl;; 
        cout << "num1: "<<num1 <<endl<< "num2:  " << num2 << endl; 
    
        swapByValue(num1, num2); 
    
        cout << "After swapByValue: "; 
        cout << "num1: "<<num1 <<endl<< "num2:  " << num2 << endl; 
        cout << "\nBefore swapByReference: "<<endl; 
        cout << "num1: "<<num1 <<endl<< "num2:  " << num2 << endl; 
    
        swapByReference(num1,num2); 
    
        cout << "After swapByReference: "<<endl;; 
        cout << "num1: "<<num1 <<endl<< "num2:  " << num2 << endl; 
return 0; 
}