
#include <iostream>
short FindSecondMax(short arr[])
{
	short max = -32768;
	short secondMax = -32768;
	for (short i = 0; i < 10; i++)
	{
		if (arr[i] > max)
		{
			max = arr[i];
		}
	}
	for (short i = 0; i < 10; i++)
	{
		if (arr[i] < max && arr[i] > secondMax)
		{
			secondMax = arr[i];
		}
	}
	return secondMax;
}
int main()
{
	short array[10];
	srand(time(NULL));
	std::cout << "array: ";
	for (short i = 0; i < 10; i++)
	{
		array[i] = rand() % 100;
		std::cout << array[i] << " ";
	}
	short result = FindSecondMax(array);
	std::cout << "\n" << result;
}
