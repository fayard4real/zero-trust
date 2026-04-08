#include "sb_handshake.h"

SbHandshake encode_sb_handshake(uint32_t seq, struct AuthTag auth_tag) {
	SbHandshake p;
	struct Packet h = new_packet(SB_HANDSHAKE, seq);
	
	p.header = h;
	p.auth_tag = auth_tag;	
	p.header.length = PACKET_SIZE(SbHandshake); 

	return p;

}

SbHandshake *decode_sb_handshake(uint8_t *buf) {
	return (SbHandshake *)buf;
}
