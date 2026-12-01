/* class_14200c6a0::~class_14200c6a0 @ 0x14137c830
 * name: class_14200c6a0::~class_14200c6a0 (vtable); C name class_14200c6a0__dtor
 * 128 bytes, 11 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14137c842 sub_14137b5a0
 *   0x14137c850 sub_14135f700
 *   0x14137c85e sub_14137b5a0
 *   0x14137c86c sub_14137b5a0
 *   0x14137c886 sub_14137fe90
 *   0x14137c894 sub_14135f700
 * tail calls:
 *   class_141dfa7f0::~class_141dfa7f0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200c638 g_14200c638 stored
 *   0x14200c6a0 g_14200c6a0 stored
 * destructor of class_14200c6a0 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_14200c6a0__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200c6a0; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x40_64 */

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_14137c830_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_14137fe90_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137c830_32) == 112, "");

struct s_14137fe90_0; /* likely: accessed elsewhere (types.h) */

// 0x14137c830 class_14200c6a0__dtor (128 bytes)
// likely: that there is no result (heuristic)
void class_14200c6a0__dtor(struct class_14200c6a0 *this)
{
    struct s_14137b5a0_0 *v1;
    struct s_14135f700_0 *v2;
    struct s_14137b5a0_0 *v3;
    struct s_14137b5a0_0 *v4;
    struct s_14137c830_32 *v5, *v6;

    v1 = (struct s_14137b5a0_0 *)this->f0x40_64;
    if (v1 != NULL) {
        sub_14137b5a0(v1);
    }
    v2 = (struct s_14135f700_0 *)this->f0x30_64;
    if (v2 != NULL) {
        sub_14135f700(v2);
    }
    v3 = (struct s_14137b5a0_0 *)this->f0x28_64;
    if (v3 != NULL) {
        sub_14137b5a0(v3);
    }
    v4 = (struct s_14137b5a0_0 *)this->f0x20_64;
    if (v4 != NULL) {
        sub_14137b5a0(v4);
    }
    v5 = (struct s_14137c830_32 *)this->f0x18_64;
    this->vt = (void *)&g_14200c6a0;
    sub_14137fe90(v5->f0x68_64, this);
    v6 = (struct s_14137c830_32 *)this->f0x18_64;
    if (v6 != NULL) {
        sub_14135f700(v6);
    }
    this->vt = (void *)&g_14200c638;
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)this); return;
}
