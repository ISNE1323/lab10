#include <iostream>
#include <string>

template <typename T>
void swap_values(T& variable1, T& variable2) 
{
    T temp;
    temp = variable1;
    variable1 = variable2;
    variable2 = temp;
}

template <typename T>
int index_of_smallest(const T a[], int start_index, int number_used) 
{
    T min = a[start_index];
    int index_of_min = start_index;
    for (int index = start_index + 1; index < number_used; index++) 
    {
        if (a[index] < min) 
        { 
            min = a[index];
            index_of_min = index;
        }
    }
    return index_of_min;
}

template <typename T>
void sort(T a[], int number_used) 
{
    int index_of_next_smallest;
    for (int index = 0; index < number_used - 1; index++) 
    {
        index_of_next_smallest = index_of_smallest(a, index, number_used);
        swap_values(a[index], a[index_of_next_smallest]);
    }
}

template <typename T>
void display_array(T a[], int size) 
{
    for(int i = 0; i < size; i++)
    {
        std::cout << a[i] << " ";
    }
    std::cout << std::endl;
}

int main() 
{
    int arr_int[] = {5, 2, 9, 1, 5};
    std::cout << "Original Int: "; display_array(arr_int, 5);
    sort(arr_int, 5);
    std::cout << "Sorted Int:   "; display_array(arr_int, 5);

    std::cout << "--------------------" << std::endl;

    double arr_double[] = {3.5, 1.2, 7.8, 2.2};
    std::cout << "Original Double: "; display_array(arr_double, 4);
    sort(arr_double, 4);
    std::cout << "Sorted Double:   "; display_array(arr_double, 4);

    return 0;
}