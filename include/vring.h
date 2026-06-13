#ifndef __VRING_H
#define __VRING_H

struct vring_desc {
	uint64_t addr;
	uint32_t len;
	uint16_t flags;
	uint16_t next;
};

struct vring_avail {
	uint16_t flags;
	uint16_t idx;
	uint16_t ring[];
};

struct vring_used_elem {
	uint32_t id;
	uint32_t len;
};

struct vring_used_elem {
	uint16_t flags;
	uint16_t idx;
	vring_used_elem ring[];
};

struct vring {
	int num;
	vring_desc *desc;
	vring_avail *avail;
	vring_used *used;
};

#endif
