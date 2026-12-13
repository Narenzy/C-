#include <iostream>
#include <string>
#include <stdexcept>

/*
This is a muilti-line comment.
*/

char getAnswer(){
 std::cout << "Whitch operation do you want to use?(+,-,*,/): ";
 char answer;
 std::cin >> answer;
 return answer;
}

double getNumber(std::string message){
  std::cout << message;
  double number;
  std::cin >> number;
  return number;
}

double add(double a, double b){
  return a + b;
};
double subtract(double a, double b){
  return a - b;
};
double multiply(double a, double b){
  return a * b;
};
double divide(double a, double b){
  if(b == 0 ){
    throw std::invalid_argument("Cannow divide to 0");
  }
  return a / b;
};

double calculate(double a, double b, char answer) {
  
    switch (answer) {
        case '+':
            return add(a, b);

        case '-':
            return subtract(a, b);

        case '*':
            return multiply(a, b);

        case '/':
            return divide(a, b);

        default:
            throw std::invalid_argument("Invalid operation");
    }
}

int main() {
  double a = getNumber("Your first number: ");
  double b = getNumber("Your second number: ");
  
  
  char answer =  getAnswer();
 

  double result = calculate(a,b,answer);
  std::cout << "Result: " << result << "\n";

  return 0;
}