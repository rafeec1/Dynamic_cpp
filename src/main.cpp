#include "Matrix.hpp"
//#include "main.hpp"
#include <vector>
#include <iostream>

using namespace std;

int main(){


    int rows = 4;
    int cols = 4;
    vector<double> values = {1.11, 2.22, 3.33, 4.44};
    Matrix mat1 = Matrix(rows, cols, values);

    vector<double> vals = mat1.getValues();
    for (int i = 0; i < vals.size(); i++){
        cout << vals.at(i) << " ";
    }
    cout << "\n";

    return 0;
}
