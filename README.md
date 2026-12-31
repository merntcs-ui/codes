\# C++ Data Structures \& Practice Codes



A collection of custom data structure implementations and C++ practice programs.



\## Contents



\### `myvector.cpp`

A custom dynamic array (`myvector`) implementation in C++ that mimics core functionality of `std::vector`.



\#### Features

\* \*\*Parameterized Constructor:\*\* Initializes the vector with a specified capacity and default value.

\* \*\*`push\_back(int val)`:\*\* Appends an element to the end and dynamically doubles the array capacity when full.

\* \*\*`pop\_back()`:\*\* Removes the last element in $O(1)$ time.

\* \*\*`size()` \& `capacity()`:\*\* Returns the current number of elements and allocated memory capacity.

\* \*\*`display()`:\*\* Prints all elements currently stored in the vector.



\---



\## How to Compile \& Run



Using `g++` in your terminal:



```bash

g++ myvector.cpp -o myvector

./myvector

```



