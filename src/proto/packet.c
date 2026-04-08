#include "packet.h"

struct Packet new_packet(uint8_t id, uint32_t seq) {
	struct Packet p;

	p->id = id;
	p->seq = seq;
}
