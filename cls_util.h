#pragma once
#include <iostream>
#include <string>
#include <cstdlib>
#include "cls_date.h"

using namespace std;

class clsUtil {
public:
    enum enCharType {
        small = 1, capital = 2,
        digit = 3, mix = 4, special = 5
    };

    static void initRandom() {
        srand((unsigned)time(NULL));
    }

    static int generateRandomNumber(int min, int max) {
        return rand() % (max - min + 1) + min;
    }

    static string tabs(short count) {
        string txt = "";
        for (int i = 0; i < count; i++) {
            txt += "\t";
        }
        return txt;
    }

    static void swap(int& x, int& y) {
        int temp = x;
        x = y;
        y = temp;
    }

    static void swap(double& x, double& y) {
        double temp = x;
        x = y;
        y = temp;
    }

    static void swap(string& x, string& y) {
        string temp = x;
        x = y;
        y = temp;
    }

    static void swap(clsDate& x, clsDate& y) {
        clsDate::swapDates(x, y);
    }

    static char generateRandomChar(enCharType type) {
        if (type == mix) {
            type = (enCharType)generateRandomNumber(1, 3);
        }
        switch (type) {
            case small: 
                return (char)generateRandomNumber(97, 122);
            case capital:
                return (char)generateRandomNumber(65, 90);
            case special:
                return (char)generateRandomNumber(33, 47);
            case digit:
                return (char)generateRandomNumber(48, 57);
            default:
                return (char)generateRandomNumber(65, 90);
        }
    }

    static string generateWord(enCharType type, short len) {
        string s = "";
        for (int i = 0; i < len; i++) {
            s = s + generateRandomChar(type);
        }
        return s;
    }

    static string generateKey(enCharType type = capital) {
        string k = "";
        k = generateWord(type, 4) + "-";
        k += generateWord(type, 4) + "-";
        k += generateWord(type, 4) + "-";
        k += generateWord(type, 4);
        return k;
    }

    static void printKeyList(short num, enCharType type, short tabsCount = 0) {
        for (int i = 1; i <= num; i++) {
            cout << tabs(tabsCount) << "Key " << i << ": " << generateKey(type) << endl;
        }
    }

    static void fillArrWithRandomNumbers(int arr[100], int size, int min, int max) {
        for (int i = 0; i < size; i++)
            arr[i] = generateRandomNumber(min, max);
    }

    static void fillArrWithRandomWords(string arr[100], int size, enCharType type, short len) {
        for (int i = 0; i < size; i++)
            arr[i] = generateWord(type, len);
    }

    static void mixArr(int arr[100], int size) {
        for (int i = 0; i < size; i++) {
            int randIndex = generateRandomNumber(0, size - 1);
            swap(arr[i], arr[randIndex]);
        }
    }

    static void mixArr(string arr[100], int size) {
        for (int i = 0; i < size; i++) {
            int randIndex = generateRandomNumber(0, size - 1);
            swap(arr[i], arr[randIndex]);
        }
    }

    static string encryptText(string txt, short key) {
        for (int i = 0; i < txt.length(); i++) {
            txt[i] = char((int)txt[i] + key);
        }
        return txt;
    }

    static string decryptText(string txt, short key) {
        for (int i = 0; i < txt.length(); i++) {
            txt[i] = char((int)txt[i] - key);
        }
        return txt;
    }
};