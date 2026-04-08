#include "sb_login.h"

SbLogin encode_sb_login(uint8_t protocol_version) {
	SbLogin p;
	Packet h;

	p.header = h;


}

SbLogin *decode_sb_login(uint8_t *buf) {
	return (SbLogin *)buf;
}
