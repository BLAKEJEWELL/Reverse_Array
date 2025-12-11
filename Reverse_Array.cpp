/*
Name: Blake Jewell
File name: Reverse_Array.cpp

Purpose: This program populates an array with values, then calls a function to dynamically create a new
array and populates it with the contents of the original array in reverse order. The program
deallocates the memory created in the function before it terminates.
*/

#include <iostream>

using namespace std;

/*
This function will reverse an array by dynamically creating an array of the size provided as an input
parameter. It will then copy the numbers from the provided array in reverse order. The function
receives a constant array and its size as parameters. It returns the pointer to the newly created
array that contains the contents of the constant array in reverse order.
*/
int* ReverseArray(int const arr[], int size);
/*
This function receives a constant array and its size as parameters and displays the contents
of the array on the console.
*/
void print(int const arr[], int size);

int main()
{
    int size = 10;
    int const arr[] = { 1,2,3,4,5,6,7,8,9,10 };
    
    int* reverse = ReverseArray(arr, size);

    print(arr, size);

    cout << "Reversed array:" << endl;
    for (int i = 0; i < size; i++)
    {
        cout << reverse[i] << " ";
    }
    delete[] reverse; //memory deallocated

    return 0;
}

int* ReverseArray(int const arr[], int size)
{
    int* reverse = new int[size]; //memory allocated for an array with 10 elements
    for (int i = 1; i <= size; i++)
    {
        reverse[i -1] = arr[size -i];
    }

    return reverse;
}
void print(int const arr[], int size)
{
    cout << "Origional array:" << endl;
    for (int i = 0; i < size;i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
}