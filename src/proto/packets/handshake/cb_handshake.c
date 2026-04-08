#include "cb_handshake.h"
#include <stdint.h>

CbHandshake encode_cb_handshake(uint32_t seq) {
	CbHandshake p = new_packet(CB_HANDSHAKE, seq);
	p.length = PACKET_SIZE(CbHandshake);

	return CbHandshake;
}

CbHandshake *decode_cb_handshake(uint8_t *buf) {
	return (CbHandshake *)buf;
}
