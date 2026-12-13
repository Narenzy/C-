#include <iostream>
#include <string>


struct Person
{
  std::string name;
  int age;
};

void birthDay( Person &p){
 std::cout << "you are " <<  ++p.age << " years old" << "\n";
}

void schowPerson(const Person &p){
  std::cout << "Happy birthday!!! " <<   p.name << "\n";
}

int main() {

  Person x = { "Mike",20};
  schowPerson(x);
  birthDay(x);

  return 0;
}
// void myFunction(Car a){
//   std::cout << "Marke: " << a.marke << " | year: " << a.year << "\n";
// }

// int main()
// {
//   Car myCar = {"mercedes", 2001};
//   myFunction(myCar);
// }

