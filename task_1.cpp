#include <iostream>

int main() {
  int side = 0;
  int area = 0;
  std::string answer = " ";
  std::cout << "Wold you like to start?";
  std::cin >> answer;
  while (answer == "Yes") {
    std::cout << "Enter side of square" << std::endl;
    std::cin >> side;
    if (side >= 0) {
      area = side * side;
      std::cout << "Area = " << area << std::endl;
      std::cout << "                " << std::endl;
    } else {
      std::cout << "I will not count it!!!!!!" << std::endl;
    }

    std::cout << "Would you like to continue?" << std::endl;
    std::cin >> answer;
    if (answer != "Yes") {
      break;
    }
  }
}
