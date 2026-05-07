# include "mystring.h"
# include <iostream>
using namespace std;

int main() {
    mystring name = "blue";
    mystring add = "hahahha";
    name = add;
    cout << name.get_c_str();
}