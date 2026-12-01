/* class_141be4af0::vf13 @ 0x14041a130
 * name: class_141be4af0::vf13 (vtable); C name class_141be4af0__vf13
 * 26 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141be4af0 (slot 13, introduced; also inherited by 30 classes) [likely]
 * vtable slots:
 *   slot 13 of 0x141b86e68 vtable_141b86e68 [code]
 *   slot 13 of 0x141b86f60 vtable_141b86f60 [code]
 *   slot 13 of 0x141b87058 vtable_141b87058 [code]
 *   slot 13 of 0x141b9d0b0 vtable_141b9d0b0 [code]
 *   slot 13 of 0x141b9d1a8 vtable_141b9d1a8 [code]
 *   slot 13 of 0x141b9d2a0 vtable_141b9d2a0 [code]
 *   slot 13 of 0x141bafe38 vtable_141bafe38 [code]
 *   slot 13 of 0x141bb0018 vtable_141bb0018 [code]
 *   slot 13 of 0x141be0cc0 vtable_141be0cc0 [code]
 *   slot 13 of 0x141be2600 vtable_141be2600 [code]
 *   slot 13 of 0x141be4af0 vtable_141be4af0 [code]
 *   slot 13 of 0x141be7c68 vtable_141be7c68 [code]
 *   slot 13 of 0x141be7d60 vtable_141be7d60 [code]
 *   slot 13 of 0x141be7e58 vtable_141be7e58 [code]
 *   slot 13 of 0x141be7f50 vtable_141be7f50 [code]
 *   slot 13 of 0x141be8048 vtable_141be8048 [code]
 * interface:
 *   signature: void class_141be4af0__vf13(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14041a130 class_141be4af0__vf13 (26 bytes)
// likely: that there is no result (heuristic)
void class_141be4af0__vf13(uint64_t a1, uint64_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;

    v1 = (void *)a5;
    *(uint32_u *)a3 = 1;
    *(uint32_u *)a4 = 1;
    *(uint32_u *)v1 = 0;
    return;
}
