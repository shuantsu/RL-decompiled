/* class_141c42198::vf211 @ 0x1406278b0
 * name: class_141c42198::vf211 (vtable); C name class_141c42198__vf211
 * 13 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c42198 (slot 211, introduced; also inherited by 6 classes)
 * vtable slots:
 *   slot 211 of 0x141c42198 vtable_141c42198 [code]
 *   slot 211 of 0x141c42838 vtable_141c42838 [code]
 *   slot 211 of 0x141c42ed8 vtable_141c42ed8 [code]
 *   slot 211 of 0x141c43578 vtable_141c43578 [code]
 *   slot 211 of 0x141c44958 vtable_141c44958 [code]
 *   slot 211 of 0x141c44ff8 vtable_141c44ff8 [code]
 *   slot 211 of 0x141c45698 vtable_141c45698 [code]
 * interface:
 *   signature: i32@rax class_141c42198__vf211(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c42198::vf191 at 0x14062a26d, through class_141c42198::vf211
 */
struct class_141c42198; /* likely: a class, its layout is in types.h; fields used here: f0x100_32 */

// 0x1406278b0 class_141c42198__vf211 (13 bytes)
// likely: the result (heuristic)
int32_t class_141c42198__vf211(struct class_141c42198 *this)
{
    return (this->f0x100_32 >> 20) & 1;
}
