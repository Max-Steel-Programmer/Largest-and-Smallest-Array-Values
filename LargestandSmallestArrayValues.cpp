/*

Program Name: Largest/Smallest Array Values
Purpose: This is a program to find the largest and smallest values in an array.
Author: Maximiliano Davila del Valle
Date Last Modified: 6/27/2026

Instructions:

1) Largest/Smallest Array Values: Write a program that lets the user enter 10 values into an array. The program should 
then display the largest and smallest values stored in the array. 

*/

#include <iostream> // include this certain library to make the code work fuctionally
using namespace std; // namespace to make sure that code can run fully

int main() { // start of main

    const int SIZE = 10; // set the size of the array

    int numbers[SIZE]; // declare the array

    // prompt the user to enter 10 values into the array
    for (int i = 0; i < SIZE; i++) { // loop through the array

        cout << "Enter value " << i + 1 << ": "; // prompt the user

        cin >> numbers[i]; // store the user input
    } 

    // find the largest and smallest values in the array
    int largest = numbers[0]; // set the largest value to the first value in the array

    int smallest = numbers[0]; // ` set the smallest value to the first value in the array

    for (int i = 1; i < SIZE; i++) { // loop through the array

        if (numbers[i] > largest) { // if the current value is greater than the largest value
            largest = numbers[i]; // set the largest value to the current value
        } 

        if (numbers[i] < smallest) { // if the current value is less than the smallest value
            smallest = numbers[i]; // set the smallest value to the current value
        } 

    } 

    // display the largest and smallest values
    cout << "\nThe largest value is: " << largest << endl; // print the largest value

    cout << "\nThe smallest value is: " << smallest << "\n"<< endl; // print the smallest value

    return 0; // return 0 to end the program

} // end of main
