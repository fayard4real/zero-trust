#ifndef SB_HANDSHAKE_H
#define SB_HANDSHAKE_H

enum Sb_Handshake {
	HANDSHAKE = 0,
};

typedef struct {
	struct Packet header;
	struct AuthTag auth_tag;
} SbHandshake;

SbHandshake encode_sb_handshake(uint8_t seq, struct AuthTag auth_tag);

SbHandshake *decode_sb_handshake(uint8_t *buf);

#endif
