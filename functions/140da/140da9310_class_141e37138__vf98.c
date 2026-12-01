/* class_141e37138::vf98 @ 0x140da9310
 * name: class_141e37138::vf98 (vtable); C name class_141e37138__vf98
 * 28 bytes, 3 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141e37138 (slot 98, overrides class_141c813f8::vf98) [likely]
 * vtable slots:
 *   slot 98 of 0x141e37138 vtable_141e37138 [code]
 * interface:
 *   signature: i32@rax class_141e37138__vf98(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e37138; /* likely: a class, its layout is in types.h; fields used here: f0x188_32 */

// 0x140da9310 class_141e37138__vf98 (28 bytes)
// likely: the result (heuristic)
int32_t class_141e37138__vf98(struct class_141e37138 *this)
{
    if (this->f0x188_32 == 0) {
        return 0;
    }
    this->f0x188_32 = 0;
    return 1;
}
