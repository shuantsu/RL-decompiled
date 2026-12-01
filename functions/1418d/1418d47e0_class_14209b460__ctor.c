/* class_14209b460::class_14209b460 @ 0x1418d47e0
 * name: class_14209b460::class_14209b460 (vtable); C name class_14209b460__ctor
 * 84 bytes, 1 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418d47f0 class_14209b320::class_14209b320
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14209b460 g_14209b460 stored
 *   0x14209b490 g_14209b490 stored
 * constructor candidate of class_14209b460 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14209b460__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418d47e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d47e0_1) == 88, "");

struct class_14209b460; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_64, f0x70_64, f0x94_32, f0x98_32 */

struct class_142082ee0; /* likely: a class, its layout is in types.h */

// 0x1418d47e0 class_14209b460__ctor (84 bytes)
// likely: the result (heuristic)
struct class_14209b460 *class_14209b460__ctor(struct class_14209b460 *this, struct s_1418d47e0_1 *a2, struct class_142082ee0 *a3)
{
    class_14209b320__ctor((struct class_14209b320 *)this, a2, a3);
    this->f0x68_64 = 0;
    this->f0x70_64 = 0;
    this->vt = (void *)&g_14209b460;
    this->f0x60_64 = (uint64_t)&g_14209b490;
    this->f0x94_32 = a2->f0x50_32;
    this->f0x98_32 = a2->f0x54_32;
    return this;
}
