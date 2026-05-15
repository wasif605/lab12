//#include <iostream>
//using namespace std;
//
//class Calculator {
//    int a, b, c;
//public:
//    void setA(int val) { a = val; }
//    void setB(int val) { b = val; }
//    void setC(int val) { c = val; }
//    int getA() const { return a; }
//    int getB() const { return b; }
//    int getC() const { return c; }
//
//    int compute() const {
//        if ((a - b) == 0) {
//            throw "Division by zero is not allowed.";
//        }
//        return (a + b + c) / (a - b);
//    }
//};
//
//int main() {
//    Calculator calc;
//    int a, b, c;
//
//    cout << "Enter value for a: ";
//    cin >> a;
//    cout << "Enter value for b: ";
//    cin >> b;
//    cout << "Enter value for c: ";
//    cin >> c;
//
//    calc.setA(a);
//    calc.setB(b);
//    calc.setC(c);
//
//    try {
//        int result = calc.compute();
//        cout << "The result is: " << result << endl;
//    }
//    catch (const char* msg) {
//        cerr << "Error: " << msg << endl;
//    }
//
//    return 0;
//}
