/* sub_14044dd60 @ 0x14044dd60
 * 6 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b8deb0 slot 121, class_141b8e7e0 slot 121, class_141b90638 slot 121
 * vtable slots:
 *   slot 121 of 0x141b8deb0 vtable_141b8deb0 [code]
 *   slot 121 of 0x141b8e7e0 vtable_141b8e7e0 [code]
 *   slot 121 of 0x141b90638 vtable_141b90638 [code]
 * interface:
 *   signature: f32@xmm0 sub_14044dd60(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b8e7e0::vf18 at 0x1404e9742, through class_141b8e7e0::vf121
 * virtual caller (likely): class_141b8e7e0::vf8 at 0x1404ea3f3, through class_141b8e7e0::vf121
 */
struct class_141b8deb0; /* likely: a class, its layout is in types.h; fields used here: f0x78_32 */

// 0x14044dd60 sub_14044dd60 (6 bytes)
// likely: the result (heuristic)
float sub_14044dd60(struct class_141b8deb0 *this)
{
    return as_f32(this->f0x78_32);
}
