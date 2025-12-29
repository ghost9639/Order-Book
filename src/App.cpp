#include <iostream>
#include <memory>

class Person {
private:
  int age;
public:
  Person(int a = 18);
  void greet() {
	std::cout<<"Hello!"<<std::endl;
  }
  void set_age(int age) { this->age = age; }
  int get_age() { return this->age; }
};



int main() {

  int* myInt = new int[5];

  for (unsigned i = 0; i < 5; i++) {
	*(myInt + i) = i * i;
  }

  for (unsigned i = 0; i < 5; i++) {
	std::cout<<*(myInt + i)<<std::endl;
  }
  
  delete[] myInt;

  std::unique_ptr<int> p = std::make_unique<int>(5);

  std::unique_ptr<Person> myPerson;
  myPerson->greet();
  
  return 0;

}


