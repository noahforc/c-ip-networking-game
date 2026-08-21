#ifndef FUNC_H
#define FUNC_H

#include <stdio.h>
#include <stdlib.h>

extern int CIDR;
extern char ip_address[20];

void IP_GENERATOR(int cidrmin, int cidrmax);
void errorclear();
#endif
