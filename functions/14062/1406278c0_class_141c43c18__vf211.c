/* class_141c43c18::vf211 @ 0x1406278c0
 * name: class_141c43c18::vf211 (vtable); C name class_141c43c18__vf211
 * 28 bytes, 3 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c43c18 (slot 211, overrides class_141c42198::vf211; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 211 of 0x141c43c18 vtable_141c43c18 [code]
 *   slot 211 of 0x141c442b8 vtable_141c442b8 [code]
 * interface:
 *   signature: i32@rax class_141c43c18__vf211(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c42198::vf191 at 0x14062a26d, through class_141c42198::vf211
 */
struct class_141c43c18; /* likely: a class, its layout is in types.h; fields used here: f0x100_32, f0x298_8 */

// 0x1406278c0 class_141c43c18__vf211 (28 bytes)
// likely: the result (heuristic)
int32_t class_141c43c18__vf211(struct class_141c43c18 *this)
{
    if ((this->f0x298_8 & 4) == 0) {
        return (this->f0x100_32 >> 20) & 1;
    }
    return 1;
}
