/* class_141d31470::vf81 @ 0x140ac6ee0
 * name: class_141d31470::vf81 (vtable); C name class_141d31470__vf81
 * 18 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d31470 (slot 81, introduced)
 * vtable slots:
 *   slot 81 of 0x141d31470 vtable_141d31470 [code]
 * interface:
 *   signature: i32@rax class_141d31470__vf81(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d31470; /* likely: a class, its layout is in types.h; fields used here: f0x74_8 */

// 0x140ac6ee0 class_141d31470__vf81 (18 bytes)
// likely: the result (heuristic)
int32_t class_141d31470__vf81(struct class_141d31470 *this)
{
    return (this->f0x74_8 & 2) != 0 ? (uint32_t)8 : 4;
}
