#include <stdint.h>

typedef struct {
  uint64_t x[32];
  uint64_t sepc;
  uint64_t sstatus;
  uint64_t scause;
  uint64_t stval;

} trap_frame_t;

_Static_assert(sizeof(trap_frame_t) == 288, "trap_frame_t has incorrect size");

void trap_handler(trap_frame_t *frame);
