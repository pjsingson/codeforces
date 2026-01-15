#include <iomanip>
#include <iostream>
#include <string>

int main() {
  std::string input{};
  std::cin >> input;

  auto num = std::stoi(input);
  
  if(num % 2 == 0)
    std::cout << "\nYES";
  else
    std::cout << "\nNO";  
  
  return 0;
}
