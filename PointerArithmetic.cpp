#include <iostream>
using namespace std;
int main(){
// null pointer
int* pPointer = nullptr;

int numbersArray[3] = {10, 20, 30};

//assign address of first element
cout << "Address at pPointer: " << endl;
cout << "Address of numbersArray[0]:" <<pPointer <<endl;

//output the value of the first element using the pointer and indirection 
cout << "Value at pPointer: " << *pPointer << end1;

//This outputs the value of the second element
cout << "Value at pPointer: " << *(++pPointer) <<endl;

//assign adress of the first element to pointer
 pPointer = numbersArray;

 //This outputs the value of the first element
 cout << "Value at pPointer++: " << * (pPointer++) << endl;
 return 0;
 }
