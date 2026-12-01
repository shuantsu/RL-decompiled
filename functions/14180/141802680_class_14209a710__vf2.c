/* class_14209a710::vf2 @ 0x141802680
 * name: class_14209a710::vf2 (vtable); C name class_14209a710__vf2
 * 11 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14209a710 (slot 2, overrides class_142074ae8::vf2; also inherited by 10 classes) [likely]
 * vtable slots:
 *   slot 2 of 0x1420806c0 vtable_1420806c0 [code]
 *   slot 2 of 0x1420806d8 vtable_1420806d8 [code]
 *   slot 2 of 0x14209a710 vtable_14209a710 [code]
 *   slot 2 of 0x1420a1ae0 vtable_1420a1ae0 [code]
 *   slot 2 of 0x1420a1af8 vtable_1420a1af8 [code]
 *   slot 2 of 0x1420a2e58 vtable_1420a2e58 [code]
 *   slot 2 of 0x1420a2e70 vtable_1420a2e70 [code]
 *   slot 2 of 0x1420a2eb0 vtable_1420a2eb0 [code]
 *   slot 2 of 0x1420a2ec8 vtable_1420a2ec8 [code]
 *   slot 2 of 0x1420a2f08 vtable_1420a2f08 [code]
 *   slot 2 of 0x1420a2f20 vtable_1420a2f20 [code]
 * interface:
 *   signature: void class_14209a710__vf2(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14209a710; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x40_64 */

// 0x141802680 class_14209a710__vf2 (11 bytes)
// likely: that there is no result (heuristic)
void class_14209a710__vf2(struct class_14209a710 *this)
{
    this->f0x8_32 = this->f0x8_32 & 0xfffffff3;
    this->f0x40_64 = 0;
    return;
}
