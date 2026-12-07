// Name : Ummat Davrishov
// Program Name : CIS 1202 101 Exceptions, Templates, and Standard Template Library (STL)
// Date : 12/5/2026

#include <iostream>
using namespace std;

class invalidCharacterException {};
class invalidRangeException {};

char character(char start, int offset);

// test character function with values
int main(){
    try{
        cout << character('a', 1) << endl;
    }

    catch (invalidCharacterException){
        cout << "Error: Invalid character." << endl;
    }

    catch (invalidRangeException){
        cout << "Error: Invalid range." << endl;
    }

    try{
        cout << character('a', -1) << endl;
    }

    catch (invalidCharacterException){
        cout << "Error: Invalid character." << endl;
    }
    
    catch (invalidRangeException){
        cout << "Error: Invalid range." << endl;
    }

    try{
        cout << character('Z', -1) << endl;
    }

    catch (invalidCharacterException){
        cout << "Error: Invalid character." << endl;
    }

    catch (invalidRangeException){
        cout << "Error: Invalid range." << endl;
    }

    try{
        cout << character('?', 5) << endl;
    }
    catch (invalidCharacterException){
        cout << "Error: Invalid character." << endl;
    }
    catch (invalidRangeException){
        cout << "Error: Invalid range." << endl;
    }

    try{
        cout << character('A', 32) << endl;
    }

    catch (invalidCharacterException){
        cout << "Error: Invalid character." << endl;
    }

    catch (invalidRangeException){
        cout << "Error: Invalid range." << endl;
    }

    return 0;
}


char character(char start, int offset)
{
    bool isUpper = (start >= 'A' && start <= 'Z');
    bool isLower = (start >= 'a' && start <= 'z');

    if (!isUpper && !isLower){
        throw invalidCharacterException();
    }

    int target = start + offset;

    if (isUpper && (target < 'A' || target > 'Z')){
        throw invalidRangeException();
    }

    if (isLower && (target < 'a' || target > 'z')){
        throw invalidRangeException();
    }

    return static_cast<char>(target);
}