/** Structure of a C++ Program
 * 1. keywords, identifiers, operators, punctuation (semicolons, paranthesis etc.) => Syntax
 * 2. Preprocessor Directives: process the source code before the compiler sees it
 * 3. Comments
 * 4. The main() function: int main() { return 0; } OR int main(int argc, char *argv[]) { return 0; }
 * 5. Namespaces: containers to group their code entities into a namespace scope.
 * 6. Basic I/O using cin and cout input/output stream
*/

/**
 * [] - square brackets
 * {} - curly braces
 * () - paranthesis
 * '' - single quotes
 * "" - double quotes
 * #  - hashtag
 */

#include <iostream>
#include <iomanip>
#include <vector>
#include <cctype>
#include <string.h>

using namespace std;

// Use only what is needed in namespace
// using std::cout;
// using std::cin;
// using std::endl;

int main()
{
    /** Primitive types: arrays and constants */
    // int num;
    
    /*
    std::cout << "Enter an integer between 1..100: "; // << insertion operator - output stream to the console
    std::cin >> num; // >> extraction operator - input stream from the console
    std::cout << "The selected number is: " << num << " ,well done!" << std::endl; // :: Scope resolution operator
    */
    /*
    cout << "Enter an integer between 1..100: "; // << insertion operator - output stream to the console
    cin >> num; // >> extraction operator - input stream from the console
    cout << "The selected number is: " << num << " ,well done!" << endl; // :: Scope resolution operator
    
    int data1 {18}, data2 {22};
    cout << "Enter two integers separated with a space: ";
    cin >> data1 >> data2;
    cout << "The entered numbers are: " << data1 << ", " << data2 << endl;
    
    double fdata;
    cout << "Enter a float number: ";
    cin >> fdata;
    cout << "The entered float: " << fdata << endl;
    */
    
    long long people_on_earth {7'900'000'000}; // List initialisation: capturing overflow at compile time
    // long people_on_earth = 7'900'000'000;
    cout << "People on Earth: " << people_on_earth << endl;
    
    cout << "SizeOf Int: " << sizeof(int) << ", Max: " << INT_MAX << ", Min: " << INT_MIN;
    
    /** Constants: DO NOT use #define defined constants in Modern C++! */
    
    /** Compound types: arrays, multidimensional arrays and vectors */
    int arr1[10] {-1, -5, 4, 8};
    cout << endl;
    for (int i=0; i<10; ++i) {
        cout << i << ".: " << arr1[i] << endl;
    }
    
    int movie_rating[3][4] { // [rows][cols]
        {0, 4, 3, 5},
        {2, 3, 3, 5},
        {1, 4, 4, 5}
    };
    cout << "ArrayVal should be 3: " << movie_rating[1][2] << endl;
    
    /** Vector: dynamic array => container in the C++ standard library, object */
    vector <int> test_data (10);
    vector <int> test_data2 {100, 98, 89, 85, 93};
    
    cout << "VectorVal 1.: " << test_data.at(0) << endl;
    cout << "VectorVal 2.: " << test_data2.at(2) << endl;
    
    test_data.push_back(15); // Adds new element at the end of the vector
    cout << "VectorVal 10.: " << test_data.at(10) << endl;
    // => Out of bound exception by Cpp; exception handling is required
    // cout << "VectorVal 11.: " << test_data.at(11) << endl;
    
    vector <char> vowels {'h', 'e', 'l', 'l', 'o'};
    cout << "Using array syntax in vector: ";
    cout << vowels[0] << vowels[1] << vowels[2] << vowels[3] << vowels[4] << endl;
    cout << "There are " << vowels.size() << " vowels in the vector." << endl;
    
    /** 2D Vector */
    vector <vector <int>> matrix {
      {1, 2, 3, 4},  
      {1, 2, 4, 4},
      {1, 3, 4, 5}
    };
    cout << "Matrix 1st ROW: " << matrix[0][0] << matrix[0][1] << matrix[0][2] << matrix[0][3] << endl;
    cout << "Matrix 4rd COL: " << matrix[0][3] << matrix[1][3] << matrix[2][3] << endl;
    
    
    /** === Statements and operators ===
     * Expressions
     * Statements and block statements
     * Operators: assignment, arithmetic, incr and decr, equality, relational, logical, compound assignment, precedence, member access, others
     *   - unary, binary, ternary
     */
     
    /** === Controlling Program Flow ===
    * Sequence: ordering statements sequentially
    * Selection: making decisions => if-else, switch, conditional ternary ? :
    * Iteration: looping or repeating => for, range based for (C++11), while, do-while, continue and break
    */
    vector <int> store_data;
    for (int i{0}; i<10; ++i) {
        store_data.push_back(i*2);
    }

    for (int i{0}; i<(int)store_data.size(); ++i) {
        cout << i << ". " << store_data.at(i) << endl;
    }

    for (int i{0}, j{10}; i<=10; ++i, --j) {
        cout << "(i, j) " << i << ", " << j << endl;
    }

    /** Range based for loop: iterating over collection elements */
    int scores [] {100, 90, 97};
    cout << "Range based for loop: " << endl;
    for (auto score: scores) { // Can be used auto kw, does not need to know the original type
        cout << score << endl;
    }

    cout << "Calculating the average temperature: " << endl;
    vector<double> temps {87.2, 77.1, 80.0, 72.5};
    cout << "Measured temperature 1: ";
    double temp_avg {};
    for (auto temp: temps) {
        cout << temp << " ";
        temp_avg += temp;
    }
    temp_avg /= temps.size();
    cout << " ==> Average 1: " << temp_avg << " Celsius" << endl;

    cout << "Measured temperature 2: ";
    temp_avg = 0.0;
    int temp_size {0};
    for (auto temp: {60.2, 80.1, 90.0, 78.2}) {
        cout << temp << " ";
        temp_avg += temp;
        temp_size++;
    }
    temp_avg /= temp_size;
    cout << fixed << showpoint << setprecision(6);
    cout << " ==> Average 2: " << temp_avg << " Celsius" << endl;

    cout << "Spelling: ";
    for (auto c: "Hello from NIOS!") {
        cout << c << " ";
    }
    
    cout << endl << "Spelling and manip: ";
    for (auto c: "Hello from NIOS!") {
        const char replace {'_'};
        if (c != ' ') {
            cout << c;
        } else {
            cout << replace;
        }
    }
    
    
    /** === Characters and Strings === */
    char ch = 'A';
    cout << endl << "Char: " << ch << endl;
    if (isupper(ch)) {
        ch = tolower(ch);
    } else {
        ch = toupper(ch);
    }
    cout << "CharManip: " << ch << endl;
    
    // C++ Strings: using assignments or constructor at initialization
    string text_1 = {"C++"};
    string text_2 = {"is a powerful"};
    string sentence;
    // Concatenation
    sentence = text_1 + " " + text_2 + " language.";
    cout << sentence << endl;
    sentence[1] = 'p';
    sentence.at(2) = 'p';
    cout << sentence << endl;
    for (int c: sentence) {
        cout << c << ", ";
    }
    // Substring
    text_1 = sentence.substr(0, text_1.length());
    text_2 = sentence.substr(text_1.length() + 1, text_2.length());
    cout << endl << "-" << text_1 << "-" << endl;
    cout << "-" << text_2 << "-" << endl;
    // Searching
    cout << sentence.find("Cpp") << endl;
    cout << sentence.find('.') << endl;
    cout << sentence.find('p', 3) << endl;
    cout << sentence.find("C++") << endl;
    // Removing characters
    sentence.erase(0, 4);
    cout << sentence << endl;
    sentence.clear(); // Empty string
    cout << "Empty: -" << sentence << "-" << endl;
#   if 0 // Read in input stream
    cout << "Add a text: ";
    getline(cin, sentence); // Reads until \n
    cout << sentence << endl;
    cout << "Add another text with ';' delimiter: ";
    getline(cin, sentence, ';'); // Reads until ; delimiter
    cout << sentence << endl;
#   endif
    // String initialization
    string s1 {"Apple"};
    string s2 {"Banana"};
    string s3 {s1}; // Apple
    string s4 {s1, 0, 3}; // App
    string s5 {5, 'X'}; // XXXXX
    cout << boolalpha;
    cout << s1 << " == " << s2 << ": " << (s1 == s2) << endl;
    cout << s1 << " == " << "Apple" << ": " << (s1 == "Apple") << endl;
    
    
    return 0;
}
