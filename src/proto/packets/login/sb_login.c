#include "sb_login.h"

SbLogin encode_sb_login(uint8_t protocol_version) {
	SbLogin p;
	
	struct Packet h = new_packet(SB_LOGIN, 0);
	p.header = h;
	
	p.header.length = PACKET_SIZE(SbLogin);

	p.protocol_version = protocol_version;

	return p;
}

SbLogin *decode_sb_login(uint8_t *buf) {
	return (SbLogin *)buf;
}
