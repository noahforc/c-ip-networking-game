#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int CIDR;
char ip_address[20];

void IP_GENERATOR(int cidrmin, int cidrmax) {
  int ipmin = 1, ipmax = 255;
  int o1, o2, o3, o4;

  CIDR = (rand() % (cidrmax - cidrmin + 1)) + cidrmin;
  o1 = (rand() % (ipmax - ipmin + 1)) + ipmin;
  o2 = (rand() % (ipmax - ipmin + 1)) + ipmin;
  o3 = (rand() % (ipmax - ipmin + 1)) + ipmin;
  o4 = (rand() % (ipmax - ipmin + 1)) + ipmin;

  snprintf(ip_address, sizeof(ip_address), "%d.%d.%d.%d", o1, o2, o3, o4);
}

// Error handling function
void errorclear() {
  puts("Incorrect.");
  int c;
  while ((c = getchar()) != '\n' && c != EOF) {
  }
}
