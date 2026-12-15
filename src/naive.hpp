#include <vector>
#pragma once
#include "Matrix.hpp"
using namespace std;

class Naive : public Matrix {
    public:
        using Matrix::Matrix;

        Matrix matMul(Matrix& rhs); // i-j-k loop order
        
};