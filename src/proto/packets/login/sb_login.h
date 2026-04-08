#ifndef SB_LOGIN_H
#define SB_LOGIN_H

enum Sb_Login {
	SB_LOGIN = 0,
};

typedef struct {
	struct Packet header;

	uint8_t protocol_version;
	
	uint8_t pad[3];
} SbLogin;

SbLogin encode_sb_login(uint8_t protocol_version);

SbLogin *decode_sb_login(uint8_t *buf);

#endif
