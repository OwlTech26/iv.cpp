#include <iostream>
#include <iomanip>
#include <vector>

using namespace std;

// Default argument values
const double tax_rate_default = 0.06;
double calc_cost(double base_cost, double tax_rate = tax_rate_default);

double calc_cost(double base_cost, double tax_rate)
{
    return base_cost += (base_cost * tax_rate);
}

// Overloading functions
int add_numbers(int, int);
double add_numbers(double, double);
void print(int=99);
void print(double num);
void print(string);
void print(string, string);
void print(vector<string>);


int add_numbers(int a, int b)
{
    return a + b;
}

double add_numbers(double a, double b)
{
    return a + b;
}

void print(int num)
{
    cout << "Printing int: " << num << endl;
}

void print(double num)
{
    cout << fixed << showpoint << setprecision(2);
    cout << "Printing double: " << num << endl;
}

void print(string str)
{
    cout << "Printing string: " << str << endl;
}

void print(string str_1, string str_2)
{
    cout << "Printing string 1: " << str_1 << ", string 2: " << str_2 << endl;
}

void print(vector<string> strs)
{
    for (string s: strs) {
        cout << s << ", ";
    }
}

int main(int argc, char **argv)
{
	/** Functions: name, parameter list, return type, body; prototype */
    // Default argument values
    double cost {0};
    cost = calc_cost(200.0); // Default tax is being used
    cout << cost << endl;
    cost = calc_cost(200.0, 0.08); // Additional tax is being used
    cout << cost << endl;
    
    // Overloading Funtcions: a type of polymorphism => the same function name working with different data types
    // The Return type is not considered by the compiler!
    cout << fixed << showpoint << setprecision(2);
    cout << add_numbers(10, 20) << endl;
    cout << add_numbers(40.52, 30.34) << endl;
    print(); // Default argument
    print(100);
    print('A');
    print(125.5);
    print(123.3F); // Compiler promotes float to double to overload the function
    print("C-style string"); // Converts C-style string to C++ string object
    const string str {"C++ style string"};
    print(str);
    print("C-style string", str);
    const vector<string> agents {"Andrea Parker", "Elisabeth Shue", "Jessica Biel"};
    print(agents);
}
