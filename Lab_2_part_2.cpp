#include <iostream>
using namespace std;

int main() {
    int favoriteNumber;
    
    
    cout << "Please enter your favorite number: ";
    cin >> favoriteNumber;
    
    
    int originalNumber = favoriteNumber;
    
    
    favoriteNumber = favoriteNumber * 2;
    
    
    favoriteNumber = favoriteNumber + 10;
    
    
    favoriteNumber = favoriteNumber / 2;
    
    
    favoriteNumber = favoriteNumber - originalNumber;
    
    
    cout << "Your magic number is... " << favoriteNumber << "!" << endl;
    
    return 0;
}