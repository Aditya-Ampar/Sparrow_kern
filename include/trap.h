#include <stdint.h>

typedef struct {
  uint64_t x[32];
  uint64_t sepc;
  uint64_t sstatus;
  uint64_t scause;
  uint64_t stval;

} trap_frame_t;

_Static_assert(sizeof(trap_frame_t) == 288, "trap_frame_t has incorrect size");
_Static_assert(__builtin_offsetof(trap_frame_t, sepc) == 256, "sepc offset mismatch");
_Static_assert(__builtin_offsetof(trap_frame_t, sstatus) == 264, "sstatus offset mismatch");
_Static_assert(__builtin_offsetof(trap_frame_t, scause) == 272, "scause offset mismatch");
_Static_assert(__builtin_offsetof(trap_frame_t, stval) == 280, "stval offset mismatch");


void trap_handler(trap_frame_t *frame);
