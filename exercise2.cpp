#include <iostream>

int dobleGame(int x){
  return x * 2;
}

int myFunction(int myNumbers[5]){

  for (int i = 0; i < 5;i++){
    std::cout << myNumbers[i] << "\n";
  }
  return 0;
}

int main(){
  for (int i = 1; i <= 5; i++){
    std::cout << "Double of " << i << " is " << dobleGame(i)<< std::endl;
  }

  int myNumbers[5] = {10, 20, 30, 40, 50};
  myFunction(myNumbers);
  return 0;
}