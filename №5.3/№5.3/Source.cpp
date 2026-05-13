#include <iostream>
#include <stdexcept>
#include "B.h"

using namespace std;

int main() {
    B* b_ptr = new B(100);

    try {
        cout << "Attempting to convert B* to A*..." << endl;

        // Виклик оператора приведення у функціональній формі
        A* a_ptr = b_ptr->operator A * ();

        a_ptr->show();
    }
    catch (const std::runtime_error& e) {
        cerr << "Caught exception: " << e.what() << endl;
    }
    catch (...) {
        cerr << "Caught unknown exception" << endl;
    }

    delete b_ptr;
    return 0;
}