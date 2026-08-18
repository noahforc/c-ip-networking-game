#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "ip_generator.h"

void errorclear() {
  puts("Incorrect.");    
  int c;
  while ((c = getchar()) != '\n' && c != EOF);
}

int main() {
  int CIDR;
  char ip_address[16];
  float i;
  char playstate;
  int questionmin = 1; 
  int questionmax = 3;
  int question;
  srand(time(0));
  question = (rand() % (questionmax - questionmin + 1)) + questionmax;
  printf("Press P and enter to play\n");
  scanf(" %c", &playstate);
  
while (playstate == 'P' || playstate == 'p') {
if (question == 1) {
    IP_GENERATOR();
    int response;
    int total_hosts = (1 << (32 - CIDR));
    printf("How many TOTAL hosts are available in  %s/%d network?\n", ip_address, CIDR);
    scanf("%d", &response);
    if (response == total_hosts) {
        printf("Correct\n");
    } else {
        errorclear();
    }
}
if (question == 2) {
    IP_GENERATOR();
    int response;
    int total_hosts = (1 << (32 - CIDR));
    int usable_hosts = total_hosts - 2;
    printf("How many USABLE hosts are available in  %s/%d network?\n", ip_address, CIDR);
    scanf("%d", &response);
    if (response == usable_hosts) {
        printf("Correct\n");
    } else {
        errorclear();
    }
}
if (question == 3) {
    IP_GENERATOR();
    int response;
    int host_bits = 32 - CIDR;
    printf("How many HOST bits are available in  %s/%d network?\n", ip_address, CIDR);
    scanf("%d", &response);
    if (response == host_bits) {
        printf("Correct\n");
    } else {
        errorclear();       
    }
}
printf("\nPress P to get another question, or Q to quit:\n");
scanf(" %c", &playstate);
question = (rand() % (questionmax - questionmin + 1)) + questionmin;
}
  printf("Exiting program.\n");
  return 0;
}