#include "cb_active.h"

SbActive encode_sb_active(uint32_t seq, uint8_t id, struct AuthTag auth_tag) {
	struct Packet h = new_packet(SB_ACTIVE, seq);
	SbActive p;

	p.header = h;
	p.auth_tag = auth_tag;
	p.header.length = PACKET_SIZE(SbActive);

	return SbActive;
}

SbActive *decode_sb_active(uint8_t *buf) {
	return (SbActive *)buf;
}
