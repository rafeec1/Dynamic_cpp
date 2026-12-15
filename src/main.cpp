#include "Matrix.hpp"
//#include "main.hpp"
#include "naive.hpp"
#include <vector>
#include <iostream>

using namespace std;

int main(){


    int rows = 4;
    int cols = 4;
    vector<double> values = {1.11, 2.22, 3.33, 4.44,
                             5.55, 6.66, 7.77, 8.88,
                             9.99, 10.00, 11.11, 12.12,
                            13.33, 14.44, 15.55, 16.66};
    Matrix mat1 = Matrix(rows, cols, values);

    vector<double> vals = mat1.getValues();
    for (int i = 0; i < vals.size(); i++){
        cout << vals.at(i) << " ";
    }
    cout << "\n";

    return 0;
}
