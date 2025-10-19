#ifndef MYMATRIX_H
#define MYMATRIX_H

#include <algorithm>
#include <cmath>
#include <iostream>
#include <stdexcept>
#include <utility>

#define DEFAULT_MATRIX_SIZE 3

class MyMatrix{
private:
    int rows_;
    int cols_;
    double* matrix_;
    double precision = 1e-7;
    const double& getElement(int row, int col) const;
    void swapRows (int row1, int row2) noexcept;

public:
    MyMatrix() noexcept;   //default
    MyMatrix(int r, int cols); //parametirzed
    MyMatrix(const MyMatrix& other); //copy
    MyMatrix(MyMatrix&& other) noexcept; //move
    ~MyMatrix(); //destruct

    MyMatrix& operator=(const MyMatrix& other);
    MyMatrix& operator=(MyMatrix&& other) noexcept;

    double& operator()(int row, int col) &;
    double& operator()(int row, int col) && = delete;
    const double& operator()(int row, int col) const&;
    const double& operator()(int row, int col) const&& = delete;

    bool operator==(const MyMatrix& other);
    MyMatrix operator+(const MyMatrix& other) const;
    MyMatrix operator+=(const MyMatrix& other);
    
    MyMatrix operator-(const MyMatrix& other) const;
    MyMatrix operator-=(const MyMatrix& other);
    MyMatrix operator*(const double num) const noexcept;
    MyMatrix operator*=(const double num);
    MyMatrix operator*(const MyMatrix& other) const;
    MyMatrix operator*=(const MyMatrix& other);


    //methods to perform operations with matrix
    bool EqMatrix(const MyMatrix &other);
    void SumMatrix(const MyMatrix &other);
    void SubMatrix(const MyMatrix &other);
    void MulNumber(const double num) noexcept;
    void MulMatrix(const MyMatrix &other);
    MyMatrix Transpose() const;
    MyMatrix getMinorMatrix(int rows, int columns) const;
    double Determinant() const;
    MyMatrix CalcComplements();
    MyMatrix InverseMatrix() const;

    // addition methods
    int GetRows() const noexcept;
    int GetColumns() const noexcept;

    void SetRows(int new_rows);
    void SetColumns(int new_columns);

    void set(int row, int col, double value);
    double get(int row, int col) const;

    void printMatrix() const;
};

#endif // MYMATRIX_H