/* class_141ba7268::class_141ba7268 @ 0x14048e1e0
 * name: class_141ba7268::class_141ba7268 (vtable); C name class_141ba7268__ctor
 * 267 bytes, 1 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14048e1fa class_141ba3ad8::class_141ba3ad8
 *   0x14048e2c6 sub_140a8bc60
 *   0x14048e2d2 sub_140494220
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ba7268 g_141ba7268 stored
 *   0x141ba72d0 g_141ba72d0 stored
 * constructor candidate of class_141ba7268 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141ba7268__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ba7268; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x11a_16, f0x120_16, f0x126_16, f0x12a_64, f0x132_64, f0x13a_16, f0x13e_16, f0x142_32, f0x146_16, f0x14a_16, f0x150_16, f0x156_16, f0x15c_16, f0x162_16, f0x168_16, … (41 in all) */

struct s_14048e1e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140572440_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048e1e0_1) == 32, "");

struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x14048e1e0 class_141ba7268__ctor (267 bytes)
// likely: the result (heuristic)
struct class_141ba7268 *class_141ba7268__ctor(struct class_141ba7268 *this, struct s_14048e1e0_1 *a2)
{
    class_141ba3ad8__ctor((struct class_141ba3ad8 *)this, a2);
    this->vt = (void *)&g_141ba7268;
    this->f0x28_64 = (uint64_t)&g_141ba72d0;
    this->f0x11a_16 = 0;
    this->f0x120_16 = 0;
    this->f0x126_16 = 0;
    this->f0x12a_64 = 0;
    this->f0x132_64 = 0;
    this->f0x13a_16 = 0;
    this->f0x13e_16 = 0;
    this->f0x142_32 = 0;
    this->f0x146_16 = 0;
    this->f0x14a_16 = 0;
    this->f0x150_16 = 0;
    this->f0x156_16 = 0;
    this->f0x15c_16 = 0;
    this->f0x162_16 = 0;
    this->f0x168_16 = 0;
    this->f0x16e_16 = 0;
    this->f0x174_16 = 0;
    this->f0x17a_16 = 0;
    this->f0x17e_32 = 0;
    this->f0x182_16 = 0;
    this->f0x184_64 = 0;
    this->f0x18c_64 = 0;
    this->f0x194_64 = 0;
    this->f0x19c_64 = 0;
    this->f0x1a4_64 = 0;
    this->f0x1ac_16 = 0;
    this->f0x1b0_16 = 0;
    this->f0x1b6_16 = 0;
    this->f0x1bc_16 = 0;
    this->f0x1c2_16 = 0;
    this->f0x1c8_16 = 0;
    this->f0x1cc_64 = 0;
    this->f0x1d4_64 = 0;
    this->f0x1dc_16 = 0;
    this->f0x1e0_16 = 0;
    this->f0x1e6_16 = 0;
    this->f0x1ec_16 = 0;
    this->f0x1f0_64 = 0;
    this->f0x1f8_64 = 0;
    this->f0x200_64 = 0;
    sub_140a8bc60((void *)this + 280, a2->f0x18_64);
    sub_140494220((void *)this + 388, a2->f0x18_64);
    return this;
}
