/* class_1420803a0::class_1420803a0 @ 0x1417ef490
 * name: class_1420803a0::class_1420803a0 (vtable); C name class_1420803a0__ctor
 * 47 bytes, 1 blocks, 11 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1420803a0 g_1420803a0 stored
 * constructor candidate of class_1420803a0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420803a0__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420803a0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x40_32 */

// 0x1417ef490 class_1420803a0__ctor (47 bytes)
// likely: the result (heuristic)
struct class_1420803a0 *class_1420803a0__ctor(struct class_1420803a0 *this)
{
    this->f0x18_64 = 1;
    this->vt = (void *)&g_1420803a0;
    this->f0x10_64 = 0;
    this->f0x20_64 = 0;
    this->f0x28_64 = 0;
    this->f0x30_64 = 0;
    this->f0x40_32 = 0xffffffff;
    return this;
}
