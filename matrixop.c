
void MatrixInverse_3x3(float* matrix, float* result){
    
    float det;
    MatrixDet_3x3(matrix, &det);
    if(det == 0){
        // Handle singular matrix case
        return;
    }
    float adj[9];
    MatrixAdjoint_3x3(matrix, adj);
    for(int i = 0; i < 9; i++){
        result[i] = adj[i] / det;
    }
}
void MatrixPseudoInverse_3x3(float* matrix, float* result){
    
    float det;
    MatrixDet_3x3(matrix, &det);
    if(det != 0){
        MatrixInverse_3x3(matrix, result);
    } else {
        // Handle singular matrix case
        // For simplicity, we will return a zero matrix as the pseudo-inverse
        for(int i = 0; i < 9; i++){
            result[i] = 0;
        }
    }
}