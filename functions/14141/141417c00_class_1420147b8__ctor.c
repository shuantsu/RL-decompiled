/* class_1420147b8::class_1420147b8 @ 0x141417c00
 * name: class_1420147b8::class_1420147b8 (vtable); C name class_1420147b8__ctor
 * 179 bytes, 1 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141417c7f (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420147b8 g_1420147b8 stored
 *   0x1423a1290 g_1423a1290 stored
 * constructor candidate of class_1420147b8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420147b8__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i16 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 2 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420147b8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x50_16, f0x52_16, f0x54_32, f0x58_64, f0x60_64, f0x68_64, f0x70_64, f0x78_64, … (23 in all) */

struct s_141417c00_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141417c00_2) == 16, "");

// 0x141417c00 class_1420147b8__ctor (179 bytes)
// likely: the result (heuristic)
struct class_1420147b8 *class_1420147b8__ctor(struct class_1420147b8 *this, uint64_t a2, struct s_141417c00_2 *a3, uint64_t a4, uint16_t a5)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;

    v1 = a5;
    this->f0x20_64 = 0;
    this->f0x38_64 = 0;
    this->f0x28_64 = a2;
    this->f0x30_64 = a4;
    this->f0x40_64 = 0;
    this->f0x52_16 = v1;
    this->f0x48_64 = 0;
    this->f0x50_16 = 0;
    this->f0x54_32 = 0x7e0000;
    this->f0x58_64 = 0;
    this->f0x60_64 = 0;
    this->f0x68_64 = 0;
    this->vt = (void *)&g_1420147b8;
    this->f0x18_64 = 0;
    this->f0x10_64 = 0;
    this->f0x70_64 = 0;
    this->f0x78_64 = 0;
    this->f0x80_32 = 0;
    v2 = (void *)a3->f0x0_64;
    this->f0x88_64 = (uint64_t)v2;
    v3 = a3->f0x8_64;
    this->f0x90_64 = v3;
    VCALL(v2, 1)(v2, v3) /* likely */;
    this->f0x98_64 = 0;
    this->f0xa8_64 = (uint64_t)this;
    this->f0xa0_8 = 0;
    this->f0xb0_64 = (uint64_t)&g_1423a1290;
    return this;
}
