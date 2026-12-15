#include "Matrix.hpp"

Matrix::Matrix(int numRows, int numCols, const vector<double> &allValues)
    : values(allValues), rows(numRows), cols(numCols)
{
    if (allValues.size() != rows * cols) {
        for (int i = 0; i < rows * cols - allValues.size(); i++) {
            values.push_back(0.00);
        }
    }
}

int Matrix::getRows() { return rows; }
void Matrix::setRows(int newRows) { rows = newRows; }

int Matrix::getCols() { return cols; }
void Matrix::setCols(int newCols) { cols = newCols; }

vector<double> Matrix::getValues() { return values; }

void Matrix::setValues(vector<double> newValues)
{
    values = newValues;
    if (newValues.size() != rows * cols) {
        for (int i = 0; i < rows * cols - newValues.size(); i++) {
            values.push_back(0.00);
        }
    }
}

double Matrix::at(int i, int j) {
    return values[i * cols + j];

}
