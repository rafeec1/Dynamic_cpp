#include <vector>
#pragma once
#include "Matrix.hpp"
using namespace std;

class IJK : public Matrix {
    public:
        using Matrix::Matrix;

        Matrix matMul(Matrix& rhs); // i-k-j loop order


};