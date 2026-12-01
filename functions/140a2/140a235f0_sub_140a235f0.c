/* sub_140a235f0 @ 0x140a235f0
 * 13 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d22738 (slot 85, introduced)
 * class: class_141d22738 (slot 86, introduced)
 * vtable slots:
 *   slot 85 of 0x141d22738 vtable_141d22738 [code]
 *   slot 86 of 0x141d22738 vtable_141d22738 [code]
 * interface:
 *   signature: i32@rax sub_140a235f0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d22738; /* likely: a class, its layout is in types.h; fields used here: f0x188_32 */

// 0x140a235f0 sub_140a235f0 (13 bytes)
// likely: the result (heuristic)
int32_t sub_140a235f0(struct class_141d22738 *this)
{
    return (this->f0x188_32 >> 4) & 1;
}
