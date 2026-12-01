/* class_142073190::class_142073190 @ 0x141772bf0
 * name: class_142073190::class_142073190 (vtable); C name class_142073190__ctor
 * 22 bytes, 1 blocks, 6 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142073190 g_142073190 stored
 * constructor candidate of class_142073190 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142073190__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142073190; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

// 0x141772bf0 class_142073190__ctor (22 bytes)
// likely: the result (heuristic)
struct class_142073190 *class_142073190__ctor(struct class_142073190 *this, uint64_t a2)
{
    this->f0x8_64 = a2;
    this->vt = (void *)&g_142073190;
    this->f0x10_64 = a2;
    return this;
}
