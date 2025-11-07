#include <iostream>
int main()
{

    float numEntered = 0;


    std::cout << "This is inch converter, enter num of inches"<< std::endl;

    // Store the number the user enters in the "numEntered" variable
    std::cin >> numEntered;
    std::cout << "Alright in meters it is "<<numEntered*0.0254<<std::endl
    <<"in centimiters it is "<<numEntered*2.54<<std::endl
    <<"and in leg palms it is "<<numEntered/12<<std::endl;

    return 0;
}