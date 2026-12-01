/* class_14200d918::class_14200d918 @ 0x141410960
 * name: class_14200d918::class_14200d918 (vtable); C name class_14200d918__ctor
 * 46 bytes, 1 blocks, 10 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x14200d918 g_14200d918 stored
 *   0x142014374 g_142014374 stored
 * constructor candidate of class_14200d918 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14200d918__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200d918; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_8 */

// 0x141410960 class_14200d918__ctor (46 bytes)
// likely: the result (heuristic)
struct class_14200d918 *class_14200d918__ctor(struct class_14200d918 *this)
{
    this->f0x18_8 = 0;
    this->vt = (void *)&g_141dfa7f0;
    this->vt = (void *)&g_14200d918;
    this->f0x10_64 = (uint64_t)&g_142014374;
    this->f0x8_32 = 1;
    return this;
}
