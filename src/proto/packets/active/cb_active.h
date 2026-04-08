#ifndef CB_ACTIVE_H
#define CB_ACTIVE_H

enum Cb_Active {
	CB_NEW_CONNECTION = 0,
};

typedef struct {
	struct Packet header;
	uint8_t id;
	uint8_t pad[3];
	// Here we need to put the metadata
	// Ip address, some another shit...
	struct AuthTag auth_tag;

} CbNewConnection;

CbNewConnection encode_cb_new_connection(uint8_t id, struct AuthTag auth_tag);

CbNewConnection *decode_cb_new_connection(uint8_t *buf);

#endif
