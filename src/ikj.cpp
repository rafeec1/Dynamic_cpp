#include "ikj.hpp"

#include <stdexcept>

Matrix IJK::matMul(Matrix& rhs)
{
    const int outputRows = getRows();
    const int sharedSize = getCols();
    const int outputCols = rhs.getCols();
    if (sharedSize != rhs.getRows()) {
        throw std::invalid_argument("Left columns must match right rows");
    }

    std::vector<double> result(static_cast<std::size_t>(outputRows) * outputCols);
    for (int i = 0; i < outputRows; ++i) {
        for (int k = 0; k < sharedSize; ++k) {
            double sum = 0.0;
            for (int j = 0; j < outputCols; ++j) {
                sum += at(i, k) * rhs.at(k,j);
            }
            result[static_cast<std::size_t>(i) * outputCols + k] = sum;
        }
    }
    return Matrix(outputRows, outputCols, result);
}