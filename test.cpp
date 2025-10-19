#include <gmock/gmock.h>
#include <gtest/gtest.h>

#include "myMatrix.h"

TEST(MatrixTest, Test_Equal_1) {
  MyMatrix matrix_1(2, 2);
  matrix_1(0, 0) = 1;
  matrix_1(0, 1) = 2;
  matrix_1(1, 0) = 3;
  matrix_1(1, 1) = 4;

  MyMatrix matrix_2(2, 2);
  matrix_2(0, 0) = 1;
  matrix_2(0, 1) = 2;
  matrix_2(1, 0) = 3;
  matrix_2(1, 1) = 4;

  ASSERT_TRUE(matrix_1.EqMatrix(matrix_2));
}

TEST(MatrixTest, Test_Equal_2) {
  MyMatrix matrix_1(2, 2);
  matrix_1(0, 0) = 1;
  matrix_1(0, 1) = 2;
  matrix_1(1, 0) = 3;
  matrix_1(1, 1) = 4;

  MyMatrix matrix_2(2, 2);
  matrix_2(0, 0) = 1;
  matrix_2(0, 1) = 2;
  matrix_2(1, 0) = 8;
  matrix_2(1, 1) = 4;

  ASSERT_FALSE(matrix_1.EqMatrix(matrix_2));
}

TEST(MatrixTest, Test_Equal_3) {
  MyMatrix matrix_1(3, 2);
  matrix_1(0, 0) = 1;
  matrix_1(0, 1) = 2;
  matrix_1(1, 0) = 3;
  matrix_1(1, 1) = 4;
  matrix_1(2, 0) = 3;
  matrix_1(2, 1) = 4;

  MyMatrix matrix_2(2, 2);
  matrix_2(0, 0) = 1;
  matrix_2(0, 1) = 2;
  matrix_2(1, 0) = 3;
  matrix_2(1, 1) = 4;

  ASSERT_FALSE(matrix_1.EqMatrix(matrix_2));
}

TEST(MatrixTest, Test_SumMatrix_1) {
  MyMatrix matrix_1(2, 2);
  matrix_1(0, 0) = 1;
  matrix_1(0, 1) = 2;
  matrix_1(1, 0) = 3;
  matrix_1(1, 1) = 4;

  MyMatrix matrix_2(2, 2);
  matrix_2(0, 0) = 5;
  matrix_2(0, 1) = 6;
  matrix_2(1, 0) = 7;
  matrix_2(1, 1) = 8;

  matrix_1.SumMatrix(matrix_2);
  ASSERT_EQ(matrix_1(0, 0), 6);
  ASSERT_EQ(matrix_1(0, 1), 8);
  ASSERT_EQ(matrix_1(1, 0), 10);
  ASSERT_EQ(matrix_1(1, 1), 12);
}

TEST(MatrixTest, Test_SumMatrix_2) {
  MyMatrix matrix_1(5, 5);
  matrix_1(0, 4) = 3;
  matrix_1(1, 1) = 75;
  matrix_1(1, 3) = 9;
  matrix_1(3, 1) = 12;
  matrix_1(4, 2) = 4;

  MyMatrix matrix_2(5, 5);
  matrix_2(0, 4) = 5;
  matrix_2(0, 2) = 9;
  matrix_2(1, 1) = 30;
  matrix_2(1, 3) = 1;
  matrix_2(3, 1) = 100;
  matrix_2(4, 2) = 5;

  matrix_1.SumMatrix(matrix_2);
  ASSERT_EQ(matrix_1(0, 4), 8);
  ASSERT_EQ(matrix_1(0, 2), 9);
  ASSERT_EQ(matrix_1(1, 1), 105);
  ASSERT_EQ(matrix_1(1, 3), 10);
  ASSERT_EQ(matrix_1(3, 1), 112);
  ASSERT_EQ(matrix_1(4, 2), 9);
}

TEST(MatrixTest, Test_SumMatrix_Error_1) {
  MyMatrix matrix_1(2, 7);
  matrix_1(0, 0) = 1;
  matrix_1(0, 1) = 2;

  MyMatrix matrix_2(2, 2);
  matrix_2(0, 0) = 5;
  matrix_2(0, 1) = 6;

  ASSERT_THROW(matrix_1.SumMatrix(matrix_2), std::out_of_range);
}

TEST(MatrixTest, Test_SumMatrix_Error_2) {
  MyMatrix matrix_1(2, 2);
  matrix_1(0, 0) = 1;
  matrix_1(0, 1) = 2;
  matrix_1(1, 0) = 3;
  matrix_1(1, 1) = 4;

  MyMatrix matrix_2(1, 2);
  matrix_2(0, 0) = 1;
  matrix_2(0, 1) = 2;

  ASSERT_THROW(matrix_1.SumMatrix(matrix_2), std::out_of_range);
}

TEST(MatrixTest, Test_SubMatrix_1) {
  MyMatrix matrix_1(2, 2);
  matrix_1(0, 0) = 1;
  matrix_1(0, 1) = 2;
  matrix_1(1, 0) = 3;
  matrix_1(1, 1) = 4;

  MyMatrix matrix_2(2, 2);
  matrix_2(0, 0) = 5;
  matrix_2(0, 1) = 6;
  matrix_2(1, 0) = 7;
  matrix_2(1, 1) = 8;

  matrix_1.SubMatrix(matrix_2);
  ASSERT_EQ(matrix_1(0, 0), -4);
  ASSERT_EQ(matrix_1(0, 1), -4);
  ASSERT_EQ(matrix_1(1, 0), -4);
  ASSERT_EQ(matrix_1(1, 1), -4);
}

TEST(MatrixTest, Test_SubMatrix_2) {
  MyMatrix matrix_1(3, 2);
  matrix_1(0, 0) = 1;
  matrix_1(0, 1) = 2;
  matrix_1(1, 0) = 3;
  matrix_1(1, 1) = 4;
  matrix_1(2, 0) = 5;
  matrix_1(2, 1) = 6;

  MyMatrix matrix_2(2, 2);
  matrix_2(0, 0) = 5;
  matrix_2(0, 1) = 6;
  matrix_2(1, 0) = 7;
  matrix_2(1, 1) = 8;

  EXPECT_ANY_THROW(matrix_1.SubMatrix(matrix_2));
}

TEST(MatrixTest, Test_MulNumber_1) {
  MyMatrix matrix_1(2, 2);
  matrix_1(0, 0) = 1;
  matrix_1(0, 1) = 2;
  matrix_1(1, 0) = 3;
  matrix_1(1, 1) = 4;

  matrix_1.MulNumber(2);
  ASSERT_EQ(matrix_1(0, 0), 2);
  ASSERT_EQ(matrix_1(0, 1), 4);
  ASSERT_EQ(matrix_1(1, 0), 6);
  ASSERT_EQ(matrix_1(1, 1), 8);
}

TEST(MatrixTest, Test_MulNumber_2) {
  MyMatrix matrix_1(2, 2);
  matrix_1(0, 0) = 1;
  matrix_1(0, 1) = 2;
  matrix_1(1, 0) = 5;
  matrix_1(1, 1) = 4;

  matrix_1.MulNumber(0.1);
  ASSERT_EQ(matrix_1(0, 0), 0.1);
  ASSERT_EQ(matrix_1(0, 1), 0.2);
  ASSERT_EQ(matrix_1(1, 0), 0.5);
  ASSERT_EQ(matrix_1(1, 1), 0.4);
}

TEST(MatrixTest, Test_MulMatrix_1) {
  MyMatrix matrix_1(5, 2);
  matrix_1(0, 0) = 1;
  matrix_1(0, 1) = 2;
  matrix_1(1, 0) = 5;
  matrix_1(1, 1) = 4;

  MyMatrix matrix_2(2, 5);
  matrix_2(0, 0) = 5;
  matrix_2(0, 1) = 6;
  matrix_2(1, 0) = 7;
  matrix_2(1, 1) = 8;

  matrix_1.MulMatrix(matrix_2);
  ASSERT_EQ(matrix_1(0, 0), 19);
  ASSERT_EQ(matrix_1(0, 1), 22);
  ASSERT_EQ(matrix_1(1, 0), 53);
  ASSERT_EQ(matrix_1(1, 1), 62);
}

TEST(MatrixTest, Test_MulMatrix_2) {
  MyMatrix matrix_1(5, 3);
  matrix_1(0, 0) = 1;
  matrix_1(0, 1) = 2;
  matrix_1(1, 0) = 5;
  matrix_1(1, 1) = 4;

  MyMatrix matrix_2(2, 5);
  matrix_2(0, 0) = 5;
  matrix_2(0, 1) = 6;
  matrix_2(1, 0) = 7;
  matrix_2(1, 1) = 8;

  EXPECT_ANY_THROW(matrix_1.MulMatrix(matrix_2));
}

TEST(MatrixTest, Test_Transpose_1) {
  MyMatrix matrix_1(3, 2);
  matrix_1(0, 0) = 1;
  matrix_1(0, 1) = 2;
  matrix_1(1, 0) = 3;
  matrix_1(1, 1) = 4;
  matrix_1(2, 0) = 5;
  matrix_1(2, 1) = 6;

  MyMatrix matrix_2 = matrix_1.Transpose();
  ASSERT_EQ(matrix_2(0, 0), 1);
  ASSERT_EQ(matrix_2(0, 1), 3);
  ASSERT_EQ(matrix_2(0, 2), 5);
  ASSERT_EQ(matrix_2(1, 0), 2);
  ASSERT_EQ(matrix_2(1, 1), 4);
  ASSERT_EQ(matrix_2(1, 2), 6);
}

TEST(MatrixTest, Test_Minor_1) {
  MyMatrix matrix_1(3, 2);
  matrix_1(0, 0) = 1;
  matrix_1(0, 1) = 2;
  matrix_1(1, 0) = 7;
  matrix_1(1, 1) = 4;
  matrix_1(2, 0) = 5;
  matrix_1(2, 1) = 6;

  matrix_1.getMinorMatrix(2, 1);
  ASSERT_EQ(matrix_1(0, 0), 1);
  ASSERT_EQ(matrix_1(1, 0), 7);
}

TEST(MatrixTest, Test_Minor_2) {
  MyMatrix matrix_1(1, 1);
  matrix_1(0, 0) = 5;

  matrix_1.getMinorMatrix(2, 1);
  ASSERT_EQ(matrix_1(0, 0), 5);
}

TEST(MatrixTest, Test_Minor_3) {
  MyMatrix matrix_1(2, 1);
  matrix_1(0, 0) = 2;
  matrix_1(1, 0) = 10;

  EXPECT_ANY_THROW(matrix_1.getMinorMatrix(3, 5));
}

TEST(MatrixTest, Test_Determinant_1) {
  MyMatrix matrix_1(3, 3);
  matrix_1(0, 0) = 1;
  matrix_1(0, 1) = 2;
  matrix_1(0, 2) = 3;
  matrix_1(1, 0) = 4;
  matrix_1(1, 1) = 5;
  matrix_1(1, 2) = 6;
  matrix_1(2, 0) = 7;
  matrix_1(2, 1) = 8;
  matrix_1(2, 2) = 9;

  double matrix_2 = matrix_1.Determinant();

  ASSERT_EQ(matrix_2, 0);
}

TEST(MatrixTest, Test_Determinant_2) {
  MyMatrix matrix_1(2, 3);
  matrix_1(0, 0) = 1;
  matrix_1(0, 1) = 2;
  matrix_1(0, 2) = 3;
  matrix_1(1, 0) = 4;
  matrix_1(1, 1) = 5;
  matrix_1(1, 2) = 6;

  EXPECT_ANY_THROW(matrix_1.Determinant());
}

TEST(MatrixTest, Test_Determinant_3) {
  MyMatrix matrix_1(1, 1);
  matrix_1(0, 0) = 1;

  ASSERT_EQ(matrix_1.Determinant(), 1);
}

TEST(MatrixTest, Test_CalComplements_1) {
  MyMatrix matrix_1(3, 3);
  matrix_1(0, 0) = 1;
  matrix_1(0, 1) = 2;
  matrix_1(0, 2) = 3;
  matrix_1(1, 0) = 4;
  matrix_1(1, 1) = 5;
  matrix_1(1, 2) = 6;
  matrix_1(2, 0) = 7;
  matrix_1(2, 1) = 8;
  matrix_1(2, 2) = 9;

  MyMatrix matrix_2 = matrix_1.CalcComplements();

  ASSERT_EQ(matrix_2(0, 0), -3);
  ASSERT_EQ(matrix_2(0, 1), 6);
  ASSERT_EQ(matrix_2(0, 2), -3);
}

TEST(MatrixTest, Test_CalComplements_2) {
  MyMatrix matrix_1(2, 3);
  matrix_1(0, 0) = 1;
  matrix_1(0, 1) = 2;
  matrix_1(0, 2) = 3;
  matrix_1(1, 0) = 4;
  matrix_1(1, 1) = 5;
  matrix_1(1, 2) = 6;

  EXPECT_ANY_THROW(matrix_1.CalcComplements());
}

TEST(MatrixTest, Test_Constructor_default) {
  MyMatrix matrix_1;
  EXPECT_EQ(matrix_1.GetColumns(), 3);
  EXPECT_EQ(matrix_1.GetRows(), 3);
}

TEST(MatrixTest, Test_Constructor_Parametrized) {
  MyMatrix matrix_1(100, 200);
  EXPECT_EQ(matrix_1.GetColumns(), 200);
  EXPECT_EQ(matrix_1.GetRows(), 100);
}

TEST(MatrixTest, Test_Constructor_Parametrized_2) {
  EXPECT_ANY_THROW(MyMatrix matrix_1(-1, -1));
}

TEST(MatrixTest, Test_Constructor_Copy) {
  MyMatrix matrix_1(12, 12);
  MyMatrix matrix_2(matrix_1);

  EXPECT_EQ(matrix_2.GetColumns(), 12);
  EXPECT_EQ(matrix_2.GetRows(), 12);
}

TEST(MatrixTest, Test_Constructor_Move) {
  MyMatrix matrix_1(12, 12);
  MyMatrix matrix_2(std::move(matrix_1));

  EXPECT_EQ(matrix_1.GetColumns(), 0);
  EXPECT_EQ(matrix_1.GetRows(), 0);
  EXPECT_EQ(matrix_2.GetColumns(), 12);
  EXPECT_EQ(matrix_2.GetRows(), 12);
}

TEST(MatrixTest, Test_SetRows_More) {

  MyMatrix matrix_1(3, 5);
  matrix_1(1, 1) = 6.9;
  matrix_1.SetRows(6);

  EXPECT_EQ(matrix_1.GetColumns(), 5);
  EXPECT_DOUBLE_EQ(matrix_1(1, 1), 6.9);
  EXPECT_EQ(matrix_1.GetRows(), 6);
}

TEST(MatrixTest, Test_SetRows_Less) {

  MyMatrix matrix_1(2, 2);
  matrix_1(0, 0) = 6.9;

  matrix_1.SetRows(1);
  EXPECT_EQ(matrix_1.GetRows(), 1);
  EXPECT_EQ(matrix_1(0, 0), 6.9);
}

TEST(MatrixTest, Test_SetRows_Zero) {

  MyMatrix matrix_1(2, 3);

  EXPECT_ANY_THROW(matrix_1.SetRows(0));
}

TEST(MatrixTest, Test_SetColumns_More) {

  MyMatrix matrix_1(2, 2);
  matrix_1(1, 1) = 6.9;

  matrix_1.SetColumns(5);
  EXPECT_EQ(matrix_1.GetColumns(), 5);
  EXPECT_EQ(matrix_1(1, 1), 6.9);
}

TEST(MatrixTest, Test_SetColumns_Less) {

  MyMatrix matrix_1(2, 2);
  matrix_1(0, 0) = 6.9;

  matrix_1.SetColumns(1);
  EXPECT_EQ(matrix_1.GetColumns(), 1);
  EXPECT_EQ(matrix_1(0, 0), 6.9);
}

TEST(MatrixTest, Test_SetColumns_Zero) {

  MyMatrix matrix_1(2, 3);

  EXPECT_ANY_THROW(matrix_1.SetColumns(0));
}

TEST(MyMatrix, Test_OperatorOverload_Add) {

  MyMatrix matrix_1(2, 2);
  matrix_1(0, 0) = 1;
  matrix_1(1, 1) = 1;

  MyMatrix matrix_2(2, 2);
  matrix_2(0, 0) = 1;
  matrix_2(1, 1) = 1;

  MyMatrix result = matrix_1 + matrix_2;

  EXPECT_EQ(result(0, 0), 2);
  EXPECT_EQ(result(1, 1), 2);
}

TEST(MyMatrix, Test_OperatorOverload_EqAdd) {
  MyMatrix matrix_1(2, 2);

  matrix_1(0, 0) = 1;
  matrix_1(1, 1) = 1;

  MyMatrix matrix_2(2, 2);
  matrix_2(0, 0) = 1;
  matrix_2(1, 1) = 1;

  matrix_1 += matrix_2;

  EXPECT_EQ(matrix_1(0, 0), 2);
  EXPECT_EQ(matrix_1(1, 1), 2);
}

TEST(MyMatrix, Test_SubMatrix_3) {
  MyMatrix matrix_1(2, 2);

  matrix_1(0, 0) = 1;
  matrix_1(1, 1) = 1;

  MyMatrix matrix_2(2, 2);
  matrix_2(0, 0) = 1;
  matrix_2(1, 1) = 1;

  matrix_1.SubMatrix(matrix_2);

  EXPECT_EQ(matrix_1(0, 0), 0);
  EXPECT_EQ(matrix_1(1, 1), 0);
}

TEST(MyMatrix, Test_OperatorOverload_EqSub) {
  MyMatrix matrix_1(2, 2);

  matrix_1(0, 0) = 1;
  matrix_1(1, 1) = 1;

  MyMatrix matrix_2(2, 2);
  matrix_2(0, 0) = 1;
  matrix_2(1, 1) = 1;

  matrix_1 -= matrix_2;

  EXPECT_EQ(matrix_1(0, 0), 0);
  EXPECT_EQ(matrix_1(1, 1), 0);
}

TEST(MyMatrix, Test_OperatorOverload_Sub) {
  MyMatrix matrix_1(2, 2);

  matrix_1(0, 0) = 1;
  matrix_1(1, 1) = 1;

  MyMatrix matrix_2(2, 2);
  matrix_2(0, 0) = 1;
  matrix_2(1, 1) = 1;

  MyMatrix result = matrix_1 - matrix_2;

  EXPECT_EQ(result(0, 0), 0);
  EXPECT_EQ(result(1, 1), 0);
}

TEST(MatrixTest, Test_InverseMatrix_1) {
  MyMatrix matrix_1(2, 3);
  matrix_1(0, 0) = 1;
  matrix_1(0, 1) = 2;
  matrix_1(0, 2) = 3;
  matrix_1(1, 0) = 4;
  matrix_1(1, 1) = 5;
  matrix_1(1, 2) = 6;

  EXPECT_ANY_THROW(matrix_1.InverseMatrix());
}

TEST(MatrixTest, Test_InverseMatrix_2) {
  MyMatrix matrix_1(3, 3);
  matrix_1(0, 0) = 1;
  matrix_1(0, 1) = 2;
  matrix_1(0, 2) = 3;
  matrix_1(1, 0) = 4;
  matrix_1(1, 1) = 5;
  matrix_1(1, 2) = 6;
  matrix_1(2, 0) = 7;
  matrix_1(2, 1) = 8;
  matrix_1(2, 2) = 9;

  EXPECT_ANY_THROW(matrix_1.InverseMatrix());
}

TEST(MatrixTest, Test_InverseMatrix_3) {
  MyMatrix matrix_1(2, 2);
  matrix_1(0, 0) = 4;
  matrix_1(0, 1) = 7;
  matrix_1(1, 0) = 2;
  matrix_1(1, 1) = 6;

  MyMatrix inverse = matrix_1.InverseMatrix();

  EXPECT_NEAR(inverse(0, 0), 0.6, 1e-7);
  EXPECT_NEAR(inverse(0, 1), -0.7, 1e-7);
  EXPECT_NEAR(inverse(1, 0), -0.2, 1e-7);
  EXPECT_NEAR(inverse(1, 1), 0.4, 1e-7);
}

TEST(MyMatrix, Test_OperatorOverload_Mul) {
  MyMatrix matrix_1(2, 2);
  MyMatrix matrix_2(2, 2);
  MyMatrix expected(2, 2);

  matrix_1(0, 0) = 1;
  matrix_1(0, 1) = 2;
  matrix_1(1, 0) = 5;
  matrix_1(1, 1) = 6;

  matrix_2(0, 0) = 1;
  matrix_2(0, 1) = 2;
  matrix_2(1, 0) = 5;
  matrix_2(1, 1) = 6;

  expected(0, 0) = 11;
  expected(0, 1) = 14;
  expected(1, 0) = 35;
  expected(1, 1) = 46;

  MyMatrix result = matrix_1 * matrix_2;
  EXPECT_EQ(1, result == expected);
}

TEST(MyMatrix, Test_OperatorOverload_EqMulNumber) {
  MyMatrix matrix_1(3, 4);
  MyMatrix matrix_2(3, 4);

  matrix_1(0, 0) = 1;
  matrix_1(0, 1) = 2;
  matrix_1(0, 2) = 3;
  matrix_1(0, 3) = 4;
  matrix_1(1, 0) = 5;
  matrix_1(1, 1) = 6;
  matrix_1(1, 2) = 7;
  matrix_1(1, 3) = 8;
  matrix_1(2, 0) = 9;
  matrix_1(2, 1) = 10;
  matrix_1(2, 2) = 11;
  matrix_1(2, 3) = 12;

  matrix_2(0, 0) = 2;
  matrix_2(0, 1) = 4;
  matrix_2(0, 2) = 6;
  matrix_2(0, 3) = 8;
  matrix_2(1, 0) = 10;
  matrix_2(1, 1) = 12;
  matrix_2(1, 2) = 14;
  matrix_2(1, 3) = 16;
  matrix_2(2, 0) = 18;
  matrix_2(2, 1) = 20;
  matrix_2(2, 2) = 22;
  matrix_2(2, 3) = 24;

  matrix_1 *= 2;
  EXPECT_EQ(1, matrix_1 == matrix_2);
}

TEST(MyMatrix, Test_OperatorOverload_EqMul) {
  MyMatrix matrix_1(2, 2);
  MyMatrix matrix_2(2, 2);
  MyMatrix expected(2, 2);

  matrix_1(0, 0) = 1;
  matrix_1(0, 1) = 2;
  matrix_1(1, 0) = 5;
  matrix_1(1, 1) = 6;

  matrix_2(0, 0) = 1;
  matrix_2(0, 1) = 2;
  matrix_2(1, 0) = 5;
  matrix_2(1, 1) = 6;

  expected(0, 0) = 11;
  expected(0, 1) = 14;
  expected(1, 0) = 35;
  expected(1, 1) = 46;

  matrix_1 *= matrix_2;
  EXPECT_EQ(1, matrix_1 == expected);
}

TEST(MyMatrixTest, IndexCheck) {
  MyMatrix matrix(2, 2);

  matrix(0, 0) = 1.0;
  matrix(0, 1) = 2.0;
  matrix(1, 0) = 3.0;
  matrix(1, 1) = 4.0;

  EXPECT_NO_THROW(matrix(0, 0));
  EXPECT_NO_THROW(matrix(1, 1));

  EXPECT_THROW(matrix(2, 0), std::out_of_range);  // row > col_
  EXPECT_THROW(matrix(0, 2), std::out_of_range);  // col > cols_
  EXPECT_THROW(matrix(-1, 0), std::out_of_range); // row < 0
  EXPECT_THROW(matrix(0, -1), std::out_of_range); // col < 0
}

int main(int argc, char **argv) {
  testing::InitGoogleTest(&argc, argv);
  return RUN_ALL_TESTS();
}
