#include<stdio.h>
void MatrixAdjoint_3x3(float* matrix, float* result)
{
    result[0] = matrix[4] * matrix[8] - matrix[5] * matrix[7];
    result[1] = -(matrix[3] * matrix[8] - matrix[5] * matrix[6]);
    result[2] = matrix[3] * matrix[7] - matrix[4] * matrix[6];
    result[3] = -(matrix[1] * matrix[8] - matrix[2] * matrix[7]);
    result[4] = matrix[0] * matrix[8] - matrix[2] * matrix[6];
    result[5] = -(matrix[0] * matrix[7] - matrix[1] * matrix[6]);
    result[6] = matrix[1] * matrix[5] - matrix[2] * matrix[4];
    result[7] = -(matrix[0] * matrix[5] - matrix[2] * matrix[3]);
    result[8] = matrix[0] * matrix[4] - matrix[1] * matrix[3];
}