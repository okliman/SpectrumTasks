//
// Created by Crown on 07/11/2025.
//
//original program, no errors:
#include <iostream>

int main() {
    std::cout<<"HW!"<<std::endl;
    return 112;
}
// error: redefinition of 'int main()'
// #include <iostream>
//
// int main() {
//     std::cout<<"HW!"<<std::endl;
//     return 0;
// }
// #include <iostream>
//
// int main() {
//     std::cout<<"HW!"<<std::endl;
//     return 0;
// }

//error: return-statement with no value, in function returning 'int' [-fpermissive]
//9 |     return ;
// #include <iostream>
//
// int main() {
//     std::cout<<"HW!"<<std::endl;
//     return ;
// }

//error: invalid conversion from 'const char*' to 'int' [-fpermissive]

// #include <iostream>
//
// int main() {
//     std::cout<<"HW!"<<std::endl;
//     return "hw";
// }

// error: 'retur' was not declared in this scope
// #include <iostream>
//
// int main() {
//     std::cout<<"HW!"<<std::endl;
//     retur 0;
// }

// error: 'cout' is not a member of 'std'
//
//
// int main() {
//     std::cout<<"HW!"<<std::endl;
//     return 0;
// }

//error: invalid operands of types 'const char [4]' and 'double' to binary 'operator+'
// #include <iostream>
//
// int main() {
//     std::cout<<"HW!"+0.012<<std::endl;
//     return 0;
// }

//error: 'a' was not declared in this scope
// #include <iostream>
//
// int main(a) {
//     std::cout<<"HW!"<<std::endl;
//     return 0;
// }

//error: expected ';' before '}' token
// #include <iostream>
//
// int main() {
//     std::cout<<"HW!"<<std::endl;
//     return 0
// }

//error: i got bored....