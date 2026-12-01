/* class_141c96930::vf84 @ 0x1407725a0
 * name: class_141c96930::vf84 (vtable); C name class_141c96930__vf84
 * 8 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c96930 (slot 84, introduced; also inherited by 4 classes)
 * vtable slots:
 *   slot 84 of 0x141c96930 vtable_141c96930 [code]
 *   slot 84 of 0x141c971d0 vtable_141c971d0 [code]
 *   slot 84 of 0x141c974b0 vtable_141c974b0 [code]
 *   slot 84 of 0x141c97790 vtable_141c97790 [code]
 *   slot 84 of 0x141c97a70 vtable_141c97a70 [code]
 * interface:
 *   signature: void class_141c96930__vf84(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result proven]
 *   summary: reads {rcx, rdx}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c96930; /* likely: a class, its layout is in types.h; fields used here: f0x88_64 */

// 0x1407725a0 class_141c96930__vf84 (8 bytes)
void class_141c96930__vf84(struct class_141c96930 *this, uint64_t a2)
{
    this->f0x88_64 = a2;
    return;
}
