#include <vector>

using namespace std;

class Matrix {
    private:
        int rows;
        int cols;
        vector<double> values;
    
    public:
        Matrix(int numRows, int numCols, const vector<double>& allValues)
        {
            rows = numRows;
            cols = numCols;

            if (allValues.size() != rows * cols) {
                values = allValues;
                for (int i = 0; i < rows * cols - allValues.size(); i++) {
                    values.push_back(0.00);
                }
            } else {values = allValues;}
        }

        int getRows() {return rows;}
        void setRows(int newRows) {rows = newRows;}

        int getCols() {return cols;}
        void setCols(int newCols) {cols = newCols;}

        vector<double> getValues() {return values;}
        void setValues(vector<double> newValues){
            if (newValues.size() != (rows * cols)){

                values = newValues;
                for (int i = 0; i < rows * cols - newValues.size(); i++){
                    values.push_back(0.00);
                }
            } else {values = newValues;}
  
        }



};