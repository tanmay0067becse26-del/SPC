/*Spiral Traversal of a Matrix bookmark_border
Problem statement

Write a C program that reads an R × C matrix and prints its elements in spiral order: start at the top-left corner, move right along the top row, down the right column, left along the bottom row, up the left column, and repeat inward until every element is printed once.

Input format

The first line contains two integers R and C.

The next R lines each contain C space-separated integers.

Output format

Print all R × C elements in spiral order on a single line, separated by a single space.

Constraints

1 ≤ R, C ≤ 10
-1000 ≤ element ≤ 1000
Sample input

3 3
1 2 3
4 5 6
7 8 9
Sample output

1 2 3 6 9 8 7 4 5
Explanation

Top row 1 2 3, right column 6 9, bottom row 8 7, left column 4, then the centre 5.*/
#include <stdio.h>

int main() {
    int R, C;
    scanf("%d %d", &R, &C);
    int matrix[R][C];
    
    for(int i = 0; i < R; i++) {
        for(int j = 0; j < C; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }
    
    int top = 0, bottom = R - 1, left = 0, right = C - 1;
    
    while(top <= bottom && left <= right) {
        for(int i = left; i <= right; i++)
            printf("%d ", matrix[top][i]);
        top++;
        
        for(int i = top; i <= bottom; i++)
            printf("%d ", matrix[i][right]);
        right--;
        
        if(top <= bottom) {
            for(int i = right; i >= left; i--)
                printf("%d ", matrix[bottom][i]);
            bottom--;
        }
        
        if(left <= right) {
            for(int i = bottom; i >= top; i--)
                printf("%d ", matrix[i][left]);
            left++;
        }
    }
    
    return 0;
}
