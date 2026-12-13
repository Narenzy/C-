#include <iostream>
#include <string>

std::string getAnswer(){
 std::cout << "Whitch operation do you want to use?: ";
 std::string answer;
 std::cin >> answer;
 return answer;
}

double getNumber(std::string message){
  std::cout << message;
  double number;
  std::cin >> number;
  return number;
}

double add(double a , double b){
  return a + b;
}
//hier shoud be answer parameter function!!
// std::string operation = getAnswer();
//   std::cout << operation << "\n";

int main() {
  double a = getNumber("Your first number: ");
  double b = getNumber("Your second number: ");

  std::cout << a << '\n';
  std::cout << b << '\n';



  return 0;
}