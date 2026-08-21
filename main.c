#include "func.h"
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// Noah T 2026

// }
//  int ValidInput(char playstate) {
//   if (playstate != 'C' && playstate != 'c' && playstate != 'P' &&
//       playstate != 'p') {
//     printf("Invalid input");
//     return 1;
//   }
//   return 0;
//  }

int main() {
  int question;
  float i;
  char playstate;
  int questionmin = 1;
  int questionmax = 4;
  int score = 0, questionsanswered = 0;
  srand(time(0));

  // Generates random number which serves as basis for initial CIDR, IP and
  // question number generation

  srand(time(0));
  question = (rand() % (questionmax - questionmin + 1)) + questionmin;
  printf("Press P and enter to play. C to calculate information from subnet "
         "mask.\n");
  scanf(" %c", &playstate);
  // Tracks playstate and initializes calculator if playstate = C

  while (playstate == 'C' || playstate == 'c') {
    if (playstate == 'C' || playstate == 'c') {
      int calccidr;
      printf("Enter subnet mask (integer only i.e 24):\n");
      if (scanf(" %d", &calccidr) != 1) {
        printf("Invalid input\n");

        // Calculates total hosts, usable hosts, and host bits based off
        // inputted CIDR
      } else {
      }
      int calctotal, calcusable, calchostbits;
      calctotal = (1 << (32 - calccidr));
      calcusable = calctotal - 2;
      calchostbits = 32 - calccidr;

      printf("Total hosts: %d\nUsable hosts: %d\nHost bits: %d\n", calctotal,
             calcusable, calchostbits);

      printf(
          "\nPress P to get another question, C to calculate or Q to quit:\n");
      scanf(" %c", &playstate);
      question = (rand() % (questionmax - questionmin + 1)) + questionmin;
    }
  }

  // Does similar playstate tracking, initializes quiz if playstate = P

  while (playstate == 'P' || playstate == 'p') {

    if (question == 1) {
      questionsanswered += 1;
      IP_GENERATOR(1, 32);
      int response;
      int total_hosts = (1 << (32 - CIDR));
      printf("How many TOTAL hosts are available in  %s/%d network?\n",
             ip_address, CIDR);
      scanf(" %d", &response);
      if (response == total_hosts) {
        score += 1;
        printf("Correct\nScore, %d/%d\n", score, questionsanswered);
      } else {
        errorclear();
        printf("The answer is: %d\n", total_hosts);
      }
    }

    // Question 2: How many usable hosts are available (Total hosts - CIDR)

    if (question == 2) {
      questionsanswered += 1;
      IP_GENERATOR(1, 32);
      int response;
      int total_hosts = (1 << (32 - CIDR));
      int usable_hosts = total_hosts - 2;
      printf("How many USABLE hosts are available in  %s/%d network?\n",
             ip_address, CIDR);
      scanf(" %d", &response);
      if (response == usable_hosts) {
        score += 1;
        printf("Correct\nScore, %d/%d\n", score, questionsanswered);
      } else {
        errorclear();
        printf("The answer is: %d\n", usable_hosts);
      }
    }

    // Questions 3: How many host bits are avalaible (32 - CIDR)

    if (question == 3) {
      questionsanswered += 1;
      IP_GENERATOR(1, 32);
      int response;
      int host_bits = 32 - CIDR;
      printf("How many HOST bits are available in  %s/%d network?\n",
             ip_address, CIDR);
      scanf(" %d", &response);
      if (response == host_bits) {
        score += 1;
        printf("Correct\n Score, %d/%d\n", score, questionsanswered);
      } else {
        errorclear();
        printf("The answer is: %d\n", host_bits);
      }

      // Question 4: Generates first range
      //
      //
      if (question == 4) {
        IP_GENERATOR(24, 30);
        int response;
        int host_bits = 32 - CIDR;
        int totalblocksize = 1 << host_bits;
        int oct4range = (totalblocksize - 1);
        printf("What is the first range for /%d? .1-(?)", CIDR);
        scanf(" %d", &response);
        if (response == oct4range) {
          score += 1;
          printf("Correct\n Score, %d/%d\n", score, questionsanswered);
        } else {
          errorclear();
          printf("The answer is .1-%d\n", oct4range);
        }
      }

      printf(
          "\nPress P to get another question, C to calculate or Q to quit:\n");
      scanf(" %c", &playstate);
      if (playstate != 'C' && playstate != 'c' && playstate != 'P' &&
          playstate != 'p') {
        printf("Invalid input");
      } else {
        question = (rand() % (questionmax - questionmin + 1)) + questionmin;
      }
      printf("Exiting program.\n");
      return 0;
    }
  }
}
