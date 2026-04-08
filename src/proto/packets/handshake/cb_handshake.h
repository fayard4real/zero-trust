#ifndef CB_HANDSHAKE_H
#define CB_HANDSHAKE_H

enum Cb_Handshake {
	CB_HANDSHAKE = 0
};

typedef struct Packet CbHandshake;

CbHandshake encode_cb_handshake(uint32_t seq);

CbHandshake *decode_cb_handshake(uint8_t *buf);

#endif
