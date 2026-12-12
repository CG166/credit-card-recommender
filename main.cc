// Cindy Garcia
// CPSC 121L-01
// 05-04-23
// cgarcia.21@csu.fullerton.edu email
// CG166
//
// Lab 2-1
// If it is a pair programming lab please specify partner below.
// Partner: @peteranteater

#include <iostream>

int main() {
  // TODO(cindy): Recommend a credit card to a customer based on their credit
  // score.
  int credit_score = 0;
  std::cout << "Thank you for applying for the Tuffy Credit card."
               " Please enter your credit score.";
  std::cout << "Credit Score: ";
  std::cin >> credit_score;
  if (credit_score < 0) {
    std::cout << "That is an invalid credit score. Please run the program"
                 "again and provide a valid credit score.";
  } else if (credit_score <= 579 && credit_score >= 0) {
    std::cout << "Unfortunately, you are ineligible for Tuffy credit cards at "
                 "the moment."
                 "Please try again at a later date.\n ";
    std::cout << "Thank you for using our program, please come again!";
  } else if (credit_score >= 580 && credit_score <= 669) {
    std::cout << "You are eligible for the Silver Tuffy Card.\n";
    std::cout << "Thank you for using our program, please come again!";
  } else if (credit_score >= 670 && credit_score <= 799) {
    std::cout << "You are eligible for the Gold Tuffy Card.\n";
    std::cout << "Thank you for using our program, please come again!";
  } else if (credit_score >= 800 && credit_score <= 850) {
    std::cout << "You are eligible for the Platinum Tuffy Card.\n";
    std::cout << "Thank you for using our program, please come again!";
  } else if (credit_score > 850) {
    std::cout << "That is an invalid credit score. Please run the program"
                 "again and provide a valid credit score.";
  }
  return 0;
}
