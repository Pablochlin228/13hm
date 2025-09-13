#include <iostream>
#include <ctime>
using namespace std;


int main()
{
	srand(unsigned(time(0)));
	//1
	/*const int size = 10;
	int arr[size];
	int min = 0;
	int max = 0;
	for (size_t i = 0; i < size; i++)
	{
		arr[i] = rand() % 10;
		cout << arr[i] << " ";
	}
	min = arr[0];
	max = arr[0];
	for (size_t i = 1; i < size; i++)
	{
		if (arr[i] < min)
		{
			min = arr[i];
		}
		if (arr[i] > max)
		{
			max = arr[i];
		}
	}
	cout << endl;
	cout << "Min element: " << min << endl;
	cout << "Max element: " << max << endl;*/
	//2
	/*const int size = 10;
	int arr[size];
	int start;
	int finish;
	int userNumber;
	int sum = 0;
	cout << "Enter the start of the range: " << endl;
	cin >> start;
	cout << "Enter the finish of the range: " << endl;
	cin >> finish;
	cout << "Enter the number: " << endl;
	cin >> userNumber;
	for (size_t i = 0; i < size; i++)
	{
		arr[i] = start + rand() % (finish - start);
		cout << arr[i] << " ";
	}
	for (size_t i = 0; i < size; i++)
	{
		if (arr[i] < userNumber)
		{
			sum += arr[i];
		}
	}
	cout << endl;
	cout << "Sum of the element: " << sum << endl;*/
	//3
	/*const int size = 12;
	int arr[size];
	int max = 0;
	int min = 0;
	int startOfTheRange, endOfTheRange;
	for (size_t i = 0; i < size; i++)
	{
		cout << "Enter the company's profit for " << i + 1 << " month: " << endl;
		cin >> arr[i];
	}
	cout << "Enter the start of the range:" << endl;
	cin >> startOfTheRange;
	cout << "Enter the end of the range:" << endl;
	cin >> endOfTheRange;
	for (size_t i = 0; i < size; i++)
	{
		cout << arr[i] << " ";
	}
	cout << endl;
	max = startOfTheRange - 1;
	min = startOfTheRange - 1;
	for (size_t i = startOfTheRange; i <= endOfTheRange - 1; i++)
	{
		if (arr[i - 1] > arr[max])
		{
			max = i - 1;
		}
		if (arr[i - 1] < arr[min])
		{
			min = i - 1;
		}
	}
	cout << "Month in which profit was maximum: " << max + 1 << endl;
	cout << "Month in which profit was minimal: " << min + 1 << endl;*/
	//4
	const int size = 12;
	int arr[size];
	int sumOfNegative = 0;
	int maxIndex = 0;
	int minIndex = 0;
	int productBetweenMinAndMax = 0;
	int productOfEvenIndex = 1;
	int firstNegative = -1;
	int lastNegative = -1;
	int sumBetweenNegativeNumbers = 0;
	for (size_t i = 0; i < size; i++)
	{
		arr[i] = -10 + rand() % 21;
		cout << arr[i] << " ";
	}
	cout << endl;
	int minElement = arr[0];
	int maxElement = arr[0];
	for (size_t i = 0; i < size; i++)
	{
		if (arr[i] < 0)
		{
			sumOfNegative += arr[i];

			if (firstNegative == -1)
			{
				firstNegative = i;
			}
			lastNegative = i;
		}

		if (i % 2 == 0)
		{
			productOfEvenIndex *= arr[i];
		}

		if (arr[i] < minElement)
		{
			minElement = arr[i];
			minIndex = i;
		}
		if (arr[i] > maxElement)
		{
			maxElement = arr[i];
			maxIndex = i;
		}
	}
	
	for (size_t i = minIndex + 1; i < maxIndex; i++)
	{
		productBetweenMinAndMax *= arr[i];
	}

	for (size_t i = firstNegative + 1; i < lastNegative; i++)
	{
		sumBetweenNegativeNumbers += arr[i];
	}
	cout << "Sum of negative elements: " << sumOfNegative << endl;
	cout << "Product of elements between min and max elements : " << productBetweenMinAndMax << endl;
	cout << "Product of even numbered elements: " << productOfEvenIndex << endl;
	cout << "The sum of the elements between the first and last negative elements: " << sumBetweenNegativeNumbers << endl;
}