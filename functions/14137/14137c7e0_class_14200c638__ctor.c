/* class_14200c638::class_14200c638 @ 0x14137c7e0
 * name: class_14200c638::class_14200c638 (vtable); C name class_14200c638__ctor
 * 72 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14137c7fe sub_14137fe90
 *   0x14137c80c sub_14135f700
 * tail calls:
 *   class_141dfa7f0::~class_141dfa7f0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200c638 g_14200c638 stored
 *   0x14200c6a0 g_14200c6a0 stored
 * constructor candidate of class_14200c638 [likely: installs]
 * interface:
 *   signature: void class_14200c638__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200c638; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

struct s_14137c7e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_14137fe90_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137c7e0_32) == 112, "");

struct s_14137fe90_0; /* likely: accessed elsewhere (types.h) */

// 0x14137c7e0 class_14200c638__ctor (72 bytes)
// likely: that there is no result (heuristic)
void class_14200c638__ctor(struct class_14200c638 *this)
{
    struct s_14137c7e0_32 *v1;

    this->vt = (void *)&g_14200c6a0;
    sub_14137fe90(*(uint64_u *)(this->f0x18_64 + 104), this);
    v1 = (struct s_14137c7e0_32 *)this->f0x18_64;
    if (v1 != NULL) {
        sub_14135f700(v1);
    }
    this->vt = (void *)&g_14200c638;
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)this); return;
}
