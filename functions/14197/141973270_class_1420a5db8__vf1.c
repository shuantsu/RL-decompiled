/* class_1420a5db8::vf1 @ 0x141973270
 * name: class_1420a5db8::vf1 (vtable); C name class_1420a5db8__vf1
 * 16 bytes, 4 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420a5db8 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x1420a5db8 vtable_1420a5db8 [code]
 * interface:
 *   signature: void class_1420a5db8__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result proven]
 *   summary: reads {rcx, rdx}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a5db8; /* likely: a class, its layout is in types.h; fields used here: f0x6a_8 */

// 0x141973270 class_1420a5db8__vf1 (16 bytes)
void class_1420a5db8__vf1(struct class_1420a5db8 *this, void *a2)
{
    if (*(uint8_t *)a2 == 6 && (*(uint8_t *)(a2 + 2) & 4) != 0) {
        this->f0x6a_8 = 1;
    }
    return;
}
