//
// Created by Crown on 07/11/2025.
//
#include <iostream>
#include <string>
int main()
{




    std::cout << "Please,the player, input the empire’s monthly production and consumption for:"<< std::endl
    <<"Minerals\nEnergy\nAlloys"<<std::endl
    <<std::endl;


    // Store the number the user enters in the "numEntered" variable

    std::string res[3]={"Minerals","Energy","Alloys"};
    float r[3];
    for(int i = 0; i < 3; i++) {
        std::cout <<"what is your monthly production of "<<res[i]<<"?"<<std::endl;
        float a = 0;
        std::cin >> a;
        std::cout <<"what is your monthly consumption of "<<res[i]<<"?"<<std::endl;
        float b = 0;
        std::cin >> b;
        r[i]=a-b;
        std::cout<<std::endl;
    }
    std::cout<<std::endl;
    for(int i = 0; i < 3; i++) {
        std::cout <<"Your empire's net production of "<<res[i]<<" is "<<r[i]<<std::endl;
        std::cout <<"in six months you will accumulate "<<r[i]*6<<" of "<<res[i]<<std::endl
        <<" and in twelve - "<<r[i]*12<<std::endl;
    }
    std::cout<<std::endl;

    std::cout<<"from 6 month from now on you can produce "<< (int(r[0]*6)%50)*10
    <<" of alloys from minerals you would have and in 12 months - "
    <<(int(r[0]*12)%50)*10<<std::endl;

    return 0;
}