#ifndef ADDR_H
#define ADDR_H

union Addr {
	uint32_t v4;
	uint8_t v6[16];
}

typedef enum {
	IPV4 = 0,
	IPV6 = 1,
} Addr_t;

typedef struct __attribute__((aligned(4))) {
	Addr_t type;
	uint8_t pad[3];
	union Addr addr;
} Ip;

Ip new_ip(Addr_t type, union Addr addr);

Ip new_ip_v4(uint32_t v4);

Ip new_ip_v6(uint8_t v6[16]);

#endif


