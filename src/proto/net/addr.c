#include "addr.h"

Ip new_ip(Addr_t type, union Addr addr) {
	switch (type) {
		case IPV4:
			return new_ip_v4(addr.v4);
		case IPV6:
			return new_ip_v6(addr.v6);
		default:
			abort();
	}
}

Ip new_ip_v4(uint32_t v4) {
	Ip ip = {
		.type = IPV4,
		.addr.v4 = v4
	};

	return ip;
}

Ip new_ip_v6(uint8_t v6[16]) {
	Ip ip = {
		.type = IPV6,
		.addr.v6 = v6
	};

	return ip;
}
