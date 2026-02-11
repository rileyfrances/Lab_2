#include <iostream>
#include <iomanip>


int main(){
   const double tax_rate = 0.075;


   double price;

   std::cout << "Enter price of item: "<< std::endl;
   std::cin >> price;


   double salestax = price * tax_rate;
   double totalcost = price + salestax;


   std::cout << "Original Price: $" << price<< std::endl;
   std::cout <<"Sales Tax: $"<< salestax<< std::endl;
   std::cout <<"Total Cost: $"<<totalcost<< std::endl;


   return 0;
}