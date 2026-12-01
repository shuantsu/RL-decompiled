/* class_14209b500::class_14209b500 @ 0x1418d5a80
 * name: class_14209b500::class_14209b500 (vtable); C name class_14209b500__ctor
 * 108 bytes, 1 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418d5a90 class_14209b320::class_14209b320
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14209b500 g_14209b500 stored
 *   0x14209b538 g_14209b538 stored
 * constructor candidate of class_14209b500 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14209b500__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418d5a80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1418d5a80_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d5a80_1) == 88, "");

struct class_14209b500; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_64, f0x70_64, f0x78_64, f0x80_32, f0x84_64, f0x8c_64, f0x98_64 */

struct class_142082ee0; /* likely: a class, its layout is in types.h */

struct s_1418d5a80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d5a80_32) == 24, "");

// 0x1418d5a80 class_14209b500__ctor (108 bytes)
// likely: the result (heuristic)
struct class_14209b500 *class_14209b500__ctor(struct class_14209b500 *this, struct s_1418d5a80_1 *a2, struct class_142082ee0 *a3)
{
    struct s_1418d5a80_32 *v1;

    class_14209b320__ctor((struct class_14209b320 *)this, a2, a3);
    this->f0x68_64 = 0;
    this->f0x70_64 = 0;
    this->vt = (void *)&g_14209b500;
    this->f0x60_64 = (uint64_t)&g_14209b538;
    v1 = (struct s_1418d5a80_32 *)a2->f0x50_64;
    v1->f0x8_32 = v1->f0x8_32 + 1;
    this->f0x98_64 = v1->f0x10_64;
    this->f0x78_64 = 0;
    this->f0x84_64 = 0;
    this->f0x80_32 = 0;
    this->f0x8c_64 = 0;
    return this;
}
