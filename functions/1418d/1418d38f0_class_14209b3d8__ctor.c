/* class_14209b3d8::class_14209b3d8 @ 0x1418d38f0
 * name: class_14209b3d8::class_14209b3d8 (vtable); C name class_14209b3d8__ctor
 * 93 bytes, 1 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418d3900 class_14209b320::class_14209b320
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14209b3d8 g_14209b3d8 stored
 *   0x14209b408 g_14209b408 stored
 * constructor candidate of class_14209b3d8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14209b3d8__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418d38f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d38f0_1) == 92, "");

struct class_14209b3d8; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_64, f0x70_64, f0xb4_32, f0xb8_32, f0xbc_32 */

struct class_142082ee0; /* likely: a class, its layout is in types.h */

// 0x1418d38f0 class_14209b3d8__ctor (93 bytes)
// likely: the result (heuristic)
struct class_14209b3d8 *class_14209b3d8__ctor(struct class_14209b3d8 *this, struct s_1418d38f0_1 *a2, struct class_142082ee0 *a3)
{
    class_14209b320__ctor((struct class_14209b320 *)this, a2, a3);
    this->f0x68_64 = 0;
    this->f0x70_64 = 0;
    this->vt = (void *)&g_14209b3d8;
    this->f0x60_64 = (uint64_t)&g_14209b408;
    this->f0xb4_32 = a2->f0x50_32;
    this->f0xb8_32 = a2->f0x54_32;
    this->f0xbc_32 = a2->f0x58_32;
    return this;
}
