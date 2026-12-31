#include <iostream>
#include<vector>
using namespace std;

class myvector {
public:
    int length;
    int* arr;
    int cap;

    myvector(int capacity, int default_value) { // constructor
        length = cap = capacity;
        arr = new int[capacity];
        for (int i = 0; i < capacity; i++) {
            arr[i] = default_value;
        }
    }

    int size() {
        return length;
    }

    int capacity() {
        return cap;
    }

    void pop_back() {
        if (length == 0) {
            cout<<"vector is empty"<<endl;
        }
            length--;
        
    }

    void push_back(int val) {
        if (length == cap) {
            cap = (cap == 0) ? 1 : 2 * cap;
            int* temp = new int[cap]; // 1. Allocate on the heap
            for (int i = 0; i < length; i++) {
                temp[i] = arr[i];
            }
            delete[] arr;             // 2. Use delete[] for arrays
            arr = temp;
        }
        arr[length++] = val;
    }
    void set(int idx , int val){
        arr[idx] = val;
    }

    void display() {
        for (int i = 0; i < length; i++) {
            cout << arr[i] << " ";
        }
        cout << endl;
    }

    myvector() {
        delete[] arr;
    }
};

int main() {
    myvector v(5, -1);
    // cout << v.size() << " " << v.capacity() << endl; // 5 5
    v.display();                                     // -1 -1 -1 -1 -1

    v.pop_back();
    // cout << v.size() << " " << v.capacity() << endl; // 4 5
v.display();
    v.push_back(20);
    v.display();
    v.push_back(30);                                 // Triggers resize to capacity 10
    v.display();  
    v.set(2,120);
    v.display();                                   // -1 -1 -1 -1 20 30

    return 0;
}