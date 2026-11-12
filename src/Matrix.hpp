#pragma once
#include <vector>

using namespace std;

class Matrix {

    private:
        vector<double> values;
        int rows;
        int cols;
        
    public:
        //constructor
        Matrix(int numRows, int numCols, const vector<double>& allValues);

        //getters and setters for values
        int getRows();
        void setRows(int newRows);

        int getCols();
        void setCols(int newCols);

        vector<double> getValues();
        void setValues(vector<double> newValues);

        double at(int i, int j);
};