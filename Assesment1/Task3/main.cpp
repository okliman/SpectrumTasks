#include <iostream>
#include <vector>
int main()
{
    // Create a variable to hold the number entered
    std::vector<float> Holding;
    int numEntered = 0;


    std::cout << "Enter a whole number - it is a number of numbers that  you will ask the program to take in operation. As per task it can be 3 or 5, but can be any up to int limit"<< std::endl;

    // Store the number the user enters in the "numEntered" variable
    std::cin >> numEntered;
    std::cout << "Please enter "<<numEntered<<" numbers, each one has to be separated by space or new string, please do not enter consequtive spaces or string changers"<<std::endl;

    for (int i = 0; i < numEntered; i++) {
        float m=0;
        std::cin >> m;
        Holding.push_back(m);
    }
    std::cout << "please wait, computing results..."<< std::endl;
    float total = 0;
    float product = 1;
    for (int i = 0; i < numEntered; i++) {
        total += Holding[i];
        product *= Holding[i];
    }

    std::cout << "sum of the numbers you have entered: " << total << std::endl
    <<"product of the numbers you have entered: " << product << std::endl
    <<"mean of the numbers you have entered: "<<total/float(numEntered)<<std::endl;

    return 0;
}