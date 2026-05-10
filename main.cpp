#include <iostream>
#include <array>
#include <algorithm>
#include <functional>
using namespace std;

void printArray(array<int, 10> numbers) {
for (int i = 0; i<numbers.size(); i++) {
    cout << numbers[i] << " ";
}
    cout << endl;
}
int main() {
array<int, 10>original = {5, 7, 4, 2, 8, 6, 1, 9, 0, 3};
    array<int, 10> numbers;
    cout << "Original array:" << endl;
    printArray(original);
    cout << endl;
    numbers = original;
    sort(numbers.begin(), numbers.end());
    cout << "Sort with no third argument:" << endl;
    printArray(numbers);
    cout << endl;
    numbers = original;
    sort(numbers.begin(), numbers.end(), greater<int>());
    cout << "Sort with greater:" << endl;
    printArray(numbers);
    cout << endl;
    numbers = original;
    sort(numbers.begin(), numbers.end(), less<int>());
    cout << "Sort with less:" << endl;
    printArray(numbers);
    cout << endl;
    numbers = original;
    sort(numbers.begin(), numbers.end(), [](int a, int b){
        return a > b;
    });
    cout << "Sort with lambda greater than:" << endl;
    printArray(numbers);
    cout << endl; numbers = original;
    sort(numbers.begin(), numbers.end(), [](int a, int b){
        return a < b;
    });
    cout << "Sort with lambda less than:" << endl;
    printArray(numbers);
    cout << endl;struct CustomGreater {
        bool operator()(int a, int b) const {
            return a > b;
        }
    };
    CustomGreater customGreater;
    numbers = original;
    sort(numbers.begin(), numbers.end(), customGreater);
    cout << "Sort with custom struct greater than:" << endl;
    printArray(numbers);
    cout << endl;
    struct CustomLess {
        bool operator()(int a, int b) const {
            return a < b;
        }
    };
    CustomLess customLess;
    numbers = original;
    sort(numbers.begin(), numbers.end(), customLess);
    cout << "Sort with custom struct less than:" << endl;
    printArray(numbers);
    cout << endl;
}