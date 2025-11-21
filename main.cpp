#include <iostream>
#include <string>
#include "cls_util.h"
#include "cls_date.h"

using namespace std;

int main()
{
    // Initialize Random Seed
    clsUtil::initRandom();
    
    cout << "--- Testing clsUtil Basic Functions ---\n\n";

    // 1. Random Value Generation 
    cout << "1. Random Generation Examples:\n";
    cout << clsUtil::tabs(1) << "- Random Number (1-10): " << clsUtil::generateRandomNumber(1, 10) << endl;
    cout << clsUtil::tabs(1) << "- Random Capital Char:  " << clsUtil::generateRandomChar(clsUtil::capital) << endl;
    cout << clsUtil::tabs(1) << "- Generated 8-char Word: " << clsUtil::generateWord(clsUtil::mix, 8) << endl;
    cout << clsUtil::tabs(1) << "- Generated License Key: " << clsUtil::generateKey(clsUtil::mix) << endl;

    cout << "\n---------------------------------------------------\n";

    cout << "2. List of 3 Mix-Type Keys:\n";
    clsUtil::printKeyList(3, clsUtil::mix, 1);
    
    cout << "\n---------------------------------------------------\n";
    
    // 3. Swap Functionality
    cout << "3. Swap Functionality:\n";

    // Swap Int
    int x = 10, y = 20;
    cout << clsUtil::tabs(1) << "- Int Before Swap: " << x << " " << y << endl;
    clsUtil::swap(x, y);
    cout << clsUtil::tabs(1) << "- Int After Swap:  " << x << " " << y << endl;

    // Swap String
    string s1 = "Amal", s2 = "Dev";
    cout << clsUtil::tabs(1) << "- String Before Swap: " << s1 << " " << s2 << endl;
    clsUtil::swap(s1, s2);
    cout << clsUtil::tabs(1) << "- String After Swap:  " << s1 << " " << s2 << endl;
    
    // Swap Date
    clsDate d1(1, 10, 2025), d2(3, 6, 2024);
    cout << clsUtil::tabs(1) << "- Date Before Swap: " << d1.DateToString() << " " << d2.DateToString() << endl;
    clsUtil::swap(d1, d2);
    cout << clsUtil::tabs(1) << "- Date After Swap:  " << d1.DateToString() << " " << d2.DateToString() << endl;

    cout << "\n---------------------------------------------------\n";

    // 4. Array Operations
    const int ARR_SIZE = 5;
    int Arr1[100];
    string Arr2[100];

    cout << "4. Array Operations:\n";

    // Fill Array with Random Numbers
    clsUtil::fillArrWithRandomNumbers(Arr1, ARR_SIZE, 20, 50);
    cout << clsUtil::tabs(1) << "- Numbers Array After Fill:\n" << clsUtil::tabs(2) << "[ ";
    for (int i = 0; i < ARR_SIZE; i++) {
        cout << Arr1[i] << (i < ARR_SIZE - 1 ? ", " : "");
    }
    cout << " ]\n";

    // Shuffle Numbers Array
    clsUtil::mixArr(Arr1, ARR_SIZE);
    cout << clsUtil::tabs(1) << "- Numbers Array After Shuffle:\n" << clsUtil::tabs(2) << "[ ";
    for (int i = 0; i < ARR_SIZE; i++) {
        cout << Arr1[i] << (i < ARR_SIZE - 1 ? ", " : "");
    }
    cout << " ]\n";
    
    // Fill Array with Random Words
    clsUtil::fillArrWithRandomWords(Arr2, ARR_SIZE, clsUtil::capital, 6);
    cout << clsUtil::tabs(1) << "- Words Array After Fill:\n" << clsUtil::tabs(2) << "[ ";
    for (int i = 0; i < ARR_SIZE; i++) {
        cout << Arr2[i] << (i < ARR_SIZE - 1 ? ", " : "");
    }
    cout << " ]\n";

    // Shuffle Words Array
    clsUtil::mixArr(Arr2, ARR_SIZE);
    cout << clsUtil::tabs(1) << "- Words Array After Shuffle:\n" << clsUtil::tabs(2) << "[ ";
    for (int i = 0; i < ARR_SIZE; i++) {
        cout << Arr2[i] << (i < ARR_SIZE - 1 ? ", " : "");
    }
    cout << " ]\n";
    
    cout << "\n---------------------------------------------------\n";

    // 5. Encryption / Decryption
    const short key = 3;
    string text = "Welcome to C++";
    
    string textEncrypted = clsUtil::encryptText(text, key);
    string textDecrypted = clsUtil::decryptText(textEncrypted, key);

    cout << "5. Encryption / Decryption:\n";
    cout << clsUtil::tabs(1) << "- Original Text:     " << text << endl;
    cout << clsUtil::tabs(1) << "- Encrypted Text (+3): " << textEncrypted << endl;
    cout << clsUtil::tabs(1) << "- Decrypted Text (-3): " << textDecrypted << endl;
    
    system("pause>0");
    return 0;
}