#include <iostream>
#include <vector>

using Matrix = std::vector<std::vector<int>>;

// Add two matrices
Matrix add(const Matrix &A, const Matrix &B, int n) 
{
    Matrix C(n, std::vector<int>(n));
    for (int i = 0; i < n; ++i)
    {
        for (int j = 0; j < n; ++j)
        {
            C[i][j] = A[i][j] + B[i][j];
        }
    }
    return C;
}

// Subtract two matrices
Matrix subtract(const Matrix &A, const Matrix &B, int n) 
{
    Matrix C(n, std::vector<int>(n));
    for (int i = 0; i < n; ++i)
    {
        for (int j = 0; j < n; ++j)
        {
            C[i][j] = A[i][j] - B[i][j];
        }
    }
    return C;
}

// Strassen's algorithm
Matrix strassenMultiply(const Matrix &A, const Matrix &B, int n) 
{
    Matrix C(n, std::vector<int>(n));

    if (n == 1) 
    {
        C[0][0] = A[0][0] * B[0][0];
        return C;
    }

    int k = n / 2;
    Matrix A11(k, std::vector<int>(k)), A12(k, std::vector<int>(k));
    Matrix A21(k, std::vector<int>(k)), A22(k, std::vector<int>(k));
    Matrix B11(k, std::vector<int>(k)), B12(k, std::vector<int>(k));
    Matrix B21(k, std::vector<int>(k)), B22(k, std::vector<int>(k));

    // Divide matrices into 4 submatrices
    for (int i = 0; i < k; ++i)
    {
        for (int j = 0; j < k; ++j) 
        {
            A11[i][j] = A[i][j];
            A12[i][j] = A[i][j + k];
            A21[i][j] = A[i + k][j];
            A22[i][j] = A[i + k][j + k];

            B11[i][j] = B[i][j];
            B12[i][j] = B[i][j + k];
            B21[i][j] = B[i + k][j];
            B22[i][j] = B[i + k][j + k];
        }
    }

    // Compute 7 products recursively
    Matrix P1 = strassenMultiply(A11, subtract(B12, B22, k), k);
    Matrix P2 = strassenMultiply(add(A11, A12, k), B22, k);
    Matrix P3 = strassenMultiply(add(A21, A22, k), B11, k);
    Matrix P4 = strassenMultiply(A22, subtract(B21, B11, k), k);
    Matrix P5 = strassenMultiply(add(A11, A22, k), add(B11, B22, k), k);
    Matrix P6 = strassenMultiply(subtract(A12, A22, k), add(B21, B22, k), k);
    Matrix P7 = strassenMultiply(subtract(A11, A21, k), add(B11, B12, k), k);

    // Combine results into C
    Matrix C11 = add(subtract(add(P5, P4, k), P2, k), P6, k);
    Matrix C12 = add(P1, P2, k);
    Matrix C21 = add(P3, P4, k);
    Matrix C22 = subtract(subtract(add(P1, P5, k), P3, k), P7, k);

    for (int i = 0; i < k; ++i)
    {
        for (int j = 0; j < k; ++j) 
        {
            C[i][j] = C11[i][j];
            C[i][j + k] = C12[i][j];
            C[i + k][j] = C21[i][j];
            C[i + k][j + k] = C22[i][j];
        }
    }

    return C;
}

int main() 
{
    int n;
    std::cout << "Enter size of square matrices (power of 2): ";
    std::cin >> n;

    Matrix A(n, std::vector<int>(n));
    Matrix B(n, std::vector<int>(n));

    std::cout << "Enter matrix A:\n";
    for (int i = 0; i < n; ++i)
    {
        for (int j = 0; j < n; ++j)
        {
            std::cin >> A[i][j];
        }
    }

    std::cout << "Enter matrix B:\n";
    for (int i = 0; i < n; ++i)
    {
        for (int j = 0; j < n; ++j)
        {
            std::cin >> B[i][j];
        }
    }

    Matrix C = strassenMultiply(A, B, n);

    std::cout << "Resultant matrix C:\n";
    for (int i = 0; i < n; ++i) 
    {
        for (int j = 0; j < n; ++j)
        {
            std::cout << C[i][j] << " ";
        }
        
        std::cout << std::endl;
    }

    return 0;
}
