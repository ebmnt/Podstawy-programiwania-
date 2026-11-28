// https://www.codewars.com/kata/576b93db1129fcf2200001e6
#include<vector>
using namespace std;

int sum(vector<int> numbers)
{
    if (numbers.size() <= 2)

        return 0;

    int suma = 0;

    int min = numbers[0];

    int max = numbers[0];

    for (int x : numbers)

    {

        suma += x;

        if (x < min)

            min = x;

        if (x > max)

            max = x;

    }

    return suma - min - max;
}