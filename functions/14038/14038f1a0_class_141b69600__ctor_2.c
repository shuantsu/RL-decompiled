/* class_141b69600::class_141b69600 (2) @ 0x14038f1a0
 * name: class_141b69600::class_141b69600 (2) (vtable); C name class_141b69600__ctor_2
 * 33 bytes, 1 blocks, 7 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141b69628 "bad array new length"
 * globals:
 *   0x141b69600 g_141b69600 stored
 * constructor candidate of class_141b69600 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141b69600__ctor_2(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b69600; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

// 0x14038f1a0 class_141b69600__ctor_2 (33 bytes)
// likely: the result (heuristic)
struct class_141b69600 *class_141b69600__ctor_2(struct class_141b69600 *this)
{
    this->f0x10_64 = 0;
    this->f0x8_64 = (uint64_t)"bad array new length";
    this->vt = (void *)&g_141b69600;
    return this;
}
