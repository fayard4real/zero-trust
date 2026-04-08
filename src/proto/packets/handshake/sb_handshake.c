#include "sb_handshake.h"

SbHandshake encode_sb_handshake(uint32_t seq, struct AuthTag auth_tag) {
	SbHandshake p;
	p.auth_tag = auth_tag;

	Packet h = new_packet(id, seq);
	
	p.header = h;
	p.id = SB_HANDSHAKE;
	
	p.header.length = ID_SIZE + PAD_SIZE + SEQ_SIZE + TAG_SIZE;

}

SbHandshake *decode_sb_handshake(uint8_t *buf) {
	return (SbHandshake *)buf;
}
