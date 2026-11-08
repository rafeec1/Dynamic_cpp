#include <vector>

using namespace std;

class Matrix {

    private:
        vector<double> values;
        int rows;
        int columns;
        
    public:
        //constructor
        Matrix(int rows, int cols);

        //getters and setters for values
        double getValue(int row, int col);
        void setValue(int row, int col, double value);
};