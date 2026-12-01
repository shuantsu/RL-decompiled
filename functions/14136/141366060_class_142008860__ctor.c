/* class_142008860::class_142008860 @ 0x141366060
 * name: class_142008860::class_142008860 (vtable); C name class_142008860__ctor
 * 235 bytes, 1 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141366097 class_1420087e8::class_1420087e8
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142008860 g_142008860 stored
 *   0x142008870 g_142008870 stored
 * constructor candidate of class_142008860 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142008860__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142008860; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0xa0_64, f0xa8_64, f0xb0_64, f0xb8_64, f0xc0_8, f0xd0_64, f0xd8_64, f0xe0_32, f0xe4_64, f0xec_32, f0xf0_64, f0xf8_64, f0x100_64, f0x108_64, f0x110_64, … (20 in all) */

struct s_141366280_3; /* likely: accessed elsewhere (types.h) */

// 0x141366060 class_142008860__ctor (235 bytes)
// likely: the result (heuristic)
struct class_142008860 *class_142008860__ctor(struct class_142008860 *this, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    class_1420087e8__ctor((struct class_1420087e8 *)this, a2, a3, a5, a6, a7, a8);
    this->vt = (void *)&g_142008860;
    this->f0x10_64 = (uint64_t)&g_142008870;
    this->f0xa0_64 = 0;
    this->f0xa8_64 = 0;
    this->f0xb0_64 = (uint64_t)a4;
    this->f0xb8_64 = 0;
    this->f0xc0_8 = 0;
    this->f0xd8_64 = 0;
    this->f0xe0_32 = 0;
    this->f0xec_32 = 0;
    this->f0xd0_64 = 0x3f800000;
    this->f0xe4_64 = 0x3f800000;
    this->f0xf0_64 = 0;
    this->f0xf8_64 = 0;
    this->f0x100_64 = 0;
    this->f0x108_64 = 0;
    this->f0x110_64 = 0;
    this->f0x118_64 = 0;
    this->f0x120_64 = 0;
    this->f0x128_64 = 0;
    this->f0x130_64 = 0;
    return this;
}
