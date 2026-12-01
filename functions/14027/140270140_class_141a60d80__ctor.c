/* class_141a60d80::class_141a60d80 @ 0x140270140
 * name: class_141a60d80::class_141a60d80 (vtable); C name class_141a60d80__ctor
 * 86 bytes, 1 blocks, 20 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141a60d80 g_141a60d80 stored
 * constructor candidate of class_141a60d80 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141a60d80__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a60d80; /* likely: a class, its layout is in types.h; fields used here: f0xc_64, f0x18_64, f0x20_8, f0x28_64, f0x30_64, f0x38_32, f0x3c_32, f0x40_64, f0x48_32, f0x4c_32, f0x50_32, f0x54_8, f0x58_64, f0x60_64, f0x68_8 */

struct class_141a60bd8; /* likely: a class, its layout is in types.h */

struct class_141a60a38; /* likely: a class, its layout is in types.h */

// 0x140270140 class_141a60d80__ctor (86 bytes)
// likely: the result (heuristic)
struct class_141a60d80 *class_141a60d80__ctor(struct class_141a60d80 *this, struct class_141a60bd8 *a2, struct class_141a60a38 *a3)
{
    this->vt = (void *)&g_141a60d80;
    this->f0x18_64 = 0;
    this->f0xc_64 = 0;
    this->f0x20_8 = 1;
    this->f0x28_64 = (uint64_t)a2;
    this->f0x30_64 = 0;
    this->f0x38_32 = 0;
    this->f0x48_32 = 0;
    this->f0x54_8 = 0;
    this->f0x3c_32 = 0x3f800000;
    this->f0x40_64 = 0x3d23d70a;
    this->f0x4c_32 = 1;
    this->f0x50_32 = 0x1010001;
    this->f0x60_64 = 0;
    this->f0x58_64 = (uint64_t)a3;
    this->f0x68_8 = 1;
    return this;
}
