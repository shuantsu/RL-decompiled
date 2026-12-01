/* class_141be2808::vf5 @ 0x140522780
 * name: class_141be2808::vf5 (vtable); C name class_141be2808__vf5
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141be2808 (slot 5, overrides class_141b90b88::vf5; also inherited by 4 classes) [likely]
 * vtable slots:
 *   slot 5 of 0x141be2808 vtable_141be2808 [code]
 *   slot 5 of 0x141be2980 vtable_141be2980 [code]
 *   slot 5 of 0x141be3310 vtable_141be3310 [code]
 *   slot 5 of 0x141c022d8 vtable_141c022d8 [code]
 *   slot 5 of 0x141c023d0 vtable_141c023d0 [code]
 * interface:
 *   signature: f32@xmm0 class_141be2808__vf5(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b90b88::vf0 at 0x14044daa3, through class_141b90b88::vf5
 */
struct class_141be2808; /* likely: a class, its layout is in types.h; fields used here: f0x368_32 */

// 0x140522780 class_141be2808__vf5 (9 bytes)
// likely: the result (heuristic)
float class_141be2808__vf5(struct class_141be2808 *this)
{
    return as_f32(this->f0x368_32);
}
