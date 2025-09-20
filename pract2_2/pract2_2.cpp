#include <iostream>
int main()
{
    int arr[5][3][3];
    srand(time(NULL));

    for (int i = 0; i < 5; i++)
    {
        std::cout << "arr " << i << "\n";
        int negativeSum = 0;
        for (int j = 0; j < 3; j++)
        {
            for (int k = 0; k < 3; k++)
            {
                arr[i][j][k] = rand() % 11 - 5;
                if (arr[i][j][k] < 0)
                {
                    negativeSum++;
                }
                std::cout << arr[i][j][k] << " ";
            }
            std::cout << "\n";
        }
        std::cout << "sum: " << negativeSum << "\n";
    }

}
