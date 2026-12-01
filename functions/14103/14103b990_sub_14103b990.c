/* sub_14103b990 @ 0x14103b990
 * 13 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f1d1b0 slot 25, class_141f1d380 slot 25
 * vtable slots:
 *   slot 25 of 0x141f1d2b0 vtable_141f1d2b0 [code]
 *   slot 25 of 0x141f1d3f8 vtable_141f1d3f8 [code]
 * interface:
 *   signature: void sub_14103b990(i64 a0@rcx, i8 a1@rdx)  [parameters proven; result proven]
 *   summary: reads {rcx, rdx}; writes {}; preserves {rax, rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a150; /* likely: a class, its layout is in types.h */

// 0x14103b990 sub_14103b990 (13 bytes)
void sub_14103b990(struct class_141f1a150 *this, uint8_t a2)
{
    void *v1;

    v1 = (void *)this - 8;
    *(uint8_t *)v1 = *(uint8_t *)v1 ^ (((a2 << 2) ^ *(uint8_t *)v1) & 0x7c);
    return;
}
