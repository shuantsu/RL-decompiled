/* class_14205cdb0::class_14205cdb0 @ 0x1416c1270
 * name: class_14205cdb0::class_14205cdb0 (vtable); C name class_14205cdb0__ctor
 * 65 bytes, 1 blocks, 14 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14205cdb0 g_14205cdb0 stored
 *   0x14205cdf8 g_14205cdf8 stored
 * constructor candidate of class_14205cdb0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14205cdb0__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14205c3f8; /* likely: a class, its layout is in types.h */

struct class_14205cdb0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_32, f0x28_64, f0x3c_32, f0x40_64, f0x70_64 */

// 0x1416c1270 class_14205cdb0__ctor (65 bytes)
// likely: the result (heuristic)
struct class_14205cdb0 *class_14205cdb0__ctor(struct class_14205cdb0 *this, struct class_14205c3f8 *a2, uint64_t a3)
{
    this->f0x10_64 = (uint64_t)a2;
    this->vt = (void *)&g_14205cdb0;
    this->f0x8_64 = (uint64_t)&g_14205cdf8;
    this->f0x28_64 = 0;
    this->f0x40_64 = 0;
    this->f0x70_64 = a3;
    this->f0x3c_32 = 1;
    this->f0x18_64 = 0xffffffffffffffff;
    this->f0x20_32 = 0xffffffff;
    return this;
}
