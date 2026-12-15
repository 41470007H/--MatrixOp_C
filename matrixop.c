#include "matrixop.h"
void MatrixDet_2x2(float* matrix, float* result) {
    // Calculate the determinant of a 2x2 matrix
    *result = matrix[0] * matrix[3] - matrix[1] * matrix[2];
}
void MatrixDet_3x3(float* matrix, float* result){
    *result = matrix[0] * (matrix[4] * matrix[8] - matrix[5] * matrix[7]) -
              matrix[1] * (matrix[3] * matrix[8] - matrix[5] * matrix[6]) +
              matrix[2] * (matrix[3] * matrix[7] - matrix[4] * matrix[6]);
}