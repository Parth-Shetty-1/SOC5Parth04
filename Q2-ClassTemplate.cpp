#include <iostream>

using namespace std;

template <typename T>
class calculator {
private:
    T first;
    T second;

public:
    void accept(){
        cout << "Enter first value: ";
        cin >> first;
        cout << "Enter second value: ";
        cin >> second;
    }
    T addition(){
        return first + second;
    }

    T larger(){
        if(first > second) {
            return first;
        } 
        else if (first < second) {
            return second;
        } 
        else {
            cout << "Both values are equal."<< endl;
        }
    }

    void displayResults(){
        cout << "Sum: " << addition() << '\n';
        cout << "Larger value: " << larger() << '\n';
    }
};

int main(){
    calculator<int> c; 
    c.accept();
    c.displayResults();
    calculator<float> c1;
    c1.accept();
    c1.displayResults();
    return 0;
}