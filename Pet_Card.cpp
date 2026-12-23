#include <iostream>
#include <conio.h>
#include <string>

using namespace std;

int main()
{
    const string petName= "Milo";
    int age = 3;
    string favoriteFood = "Carrot";
    
    cout << "=== Pet Card ===" << endl;
    cout << "" << endl;
    cout << "Name: " << petName << endl;
    cout << "Age: "  << age << endl;
    cout << "Favorite Food: " << favoriteFood << endl;
    cout << "" << endl;
    getch();
    return 0;
}