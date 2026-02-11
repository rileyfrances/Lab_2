#include <iostream>


int main() {
   int number;
std::cout << "Enter your favorite number: "<<std::endl;
std::cin >> number;


int result = (number * 2 +10) / 2 -number;


 std::cout << "Your magic number is: " << result << std::endl;


return 0;
}
