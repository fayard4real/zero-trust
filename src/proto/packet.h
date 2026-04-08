#ifndef PACKET_H
#define PACKET_H

#define TAG_LENGTH	16

#define LENGTH_SIZE 	sizeof(uint32_t)
#define ID_SIZE		sizeof(uint8_t)
#define SEQ_SIZE 	sizeof(uint32_t)
#define TAG_SIZE	sizeof(uint8_t * TAG_LENGTH)

// With length
#define HEADER_SIZE	sizeof(struct Packet);
// Without length
#define PACKET_SIZE 	sizeof(struct Packet) - LENGTH_SIZE;

struct AuthTag {
	uint8_t auth_tag[TAG_LENGTH];
};

struct __attribute__((aligned(4))) Packet {
	uint32_t length;
	uint8_t id;
	uint8_t pad[3];
	uint32_t seq;
};

struct Packet new_packet(uint8_t id, uint32_t seq);

#endif
