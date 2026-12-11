
#include <iostream>
#include <string>
using namespace std;

// Class Template using typename T
template <typename T>
class Data
{
private:
    T value;  // Variable to store different types of data

public:
    // Constructor to initialize the value
    Data(T v)
    {
        value = v;
    }

    // Function to display the stored value
    void display()
    {
        cout << "Stored Value: " << value << endl;
    }
};

int main()
{
    // Creating an object to store an integer
    Data<int> d1(100);

    // Creating an object to store a decimal value
    Data<double> d2(95.75);

    // Creating an object to store a string
    Data<string> d3("Computer Science");

    // Calling the display function for each object
    d1.display();
    d2.display();
    d3.display();

    return 0;
}
