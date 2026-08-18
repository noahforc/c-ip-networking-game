#ifndef IP_GENERATOR_H
#define IP_GENERATOR_H

#include <stdlib.h>
#include <stdio.h>

# define IP_GENERATOR() \
do { \
    int ipmin = 1; \
    int ipmax = 255; \
    int cidrmin = 16; \
    int cidrmax = 24; \
    int o1, o2, o3, o4; \
    CIDR = (rand() % (cidrmax - cidrmin + 1)) + cidrmin; \
    o1 = (rand() % (ipmax - ipmin + 1)) + ipmin; \
    o2 = (rand() % (ipmax - ipmin + 1)) + ipmin; \
    o3 = (rand() % (ipmax - ipmin + 1)) + ipmin; \
    o4 = (rand() % (ipmax - ipmin + 1)) + ipmin; \
    \
    snprintf(ip_address, sizeof(ip_address), "%d.%d.%d.%d", o1, o2, o3, o4); \
} while(0)
#endif