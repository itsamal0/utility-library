# Utility Library

A simple C++ library that provides essential, ready-to-use helper methods for common programming tasks.

This project is part of my **Learning Path**, done during **Course 11 (OOP Level 2)**  
from the **Programming Advices roadmap**.  
You can explore my full Learning Path repository here: [Learning Path Repository](https://github.com/itsamal0/learning-path)

---

## Features

* **Random Data:** Generate random numbers, words, and standardized license keys.
* **Value Swap:** Exchange values for various types (Int, String, Date, etc.).
* **Array Utility:** Randomly fill and efficiently shuffle array elements.
* **Basic Security:** Simple text encryption and decryption.

---

## Getting Started

### 1. Clone the repository

```bash
git clone https://github.com/itsamal0/utility_library.git
cd utility_library
```

### 2. Build the project

```bash
g++ main.cpp -o utility_library
```

### 3. Run the program

```bash
./utility_library
```

---

## Example Output

```
--- Testing clsUtil Basic Functions ---

1. Random Generation Examples:
        - Random Number (1-10): 2
        - Random Capital Char:  J
        - Generated 8-char Word: DBLNerR6
        - Generated License Key: AKG0-hwmG-1lbA-mqRP

---------------------------------------------------
2. List of 3 Mix-Type Keys:
        Key 1: 9jlV-4g1I-yg0y-Do4u
        Key 2: e5a5-3peG-D88y-6q65
        Key 3: oN50-5YyI-MOZe-8Sd6

---------------------------------------------------
3. Swap Functionality:
        - Int Before Swap: 10 20
        - Int After Swap:  20 10
        - String Before Swap: Amal Dev
        - String After Swap:  Dev Amal
        - Date Before Swap: 1/10/2025 3/6/2024
        - Date After Swap:  3/6/2024 1/10/2025

---------------------------------------------------
4. Array Operations:
        - Numbers Array After Fill:
                [ 50, 46, 43, 20, 37 ]
        - Numbers Array After Shuffle:
                [ 50, 46, 37, 43, 20 ]
        - Words Array After Fill:
                [ OXYHTK, LKQUUZ, PMUDXD, GHULIS, PDPIXF ]
        - Words Array After Shuffle:
                [ OXYHTK, LKQUUZ, PMUDXD, PDPIXF, GHULIS ]

---------------------------------------------------
5. Encryption / Decryption:
        - Original Text:     Welcome to C++
        - Encrypted Text (+3): Zhofrph#wr#F..
        - Decrypted Text (-3): Welcome to C++