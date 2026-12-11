#include <stdio.h>

int main(void)
{
    int matrix[3][3];

    /* 3×3行列の要素を入力する */
    for (int row_index = 0; row_index < 3; row_index++)
    {
        for (int column_index = 0; column_index < 3; column_index++)
        {
            scanf("%d", &matrix[row_index][column_index]);
        }
    }

    /* 行と列を入れ替えた転置行列を出力する */
    for (int output_row = 0; output_row < 3; output_row++)
    {
        for (int output_column = 0; output_column < 3; output_column++)
        {
            printf("%d", matrix[output_column][output_row]);

            if (output_column < 2)
            {
                printf(" ");
            }
        }

        printf("\n");
    }

    return 0;
}
