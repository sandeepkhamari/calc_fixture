#include <iostream>
#include "../include/calc.hpp"

int main()
{
  Calculator calc;
  
  std::cout<<"add(2,3): "<<calc.add(2,3)<<std::endl;  
  std::cout<<"subtract(2,3): "<<calc.subtract(2,3)<<std::endl;  
  std::cout<<"multiply(2,3): "<<calc.multiply(2,3)<<std::endl;  
  std::cout<<"divide(2,3): "<<calc.divide(2,3)<<std::endl;
 
  return 0;  
}
