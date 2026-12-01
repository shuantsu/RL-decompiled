/* class_141be4af0::vf19 @ 0x14041a370
 * name: class_141be4af0::vf19 (vtable); C name class_141be4af0__vf19
 * 28 bytes, 1 blocks, 9 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141be4af0 (slot 19, introduced; also inherited by 40 classes) [likely]
 * vtable slots:
 *   slot 19 of 0x141b86e68 vtable_141b86e68 [code]
 *   slot 19 of 0x141b86f60 vtable_141b86f60 [code]
 *   slot 19 of 0x141b87058 vtable_141b87058 [code]
 *   slot 19 of 0x141b9cd78 vtable_141b9cd78 [code]
 *   slot 19 of 0x141b9d0b0 vtable_141b9d0b0 [code]
 *   slot 19 of 0x141b9d1a8 vtable_141b9d1a8 [code]
 *   slot 19 of 0x141b9d2a0 vtable_141b9d2a0 [code]
 *   slot 19 of 0x141b9ff60 vtable_141b9ff60 [code]
 *   slot 19 of 0x141ba6ed0 vtable_141ba6ed0 [code]
 *   slot 19 of 0x141bad690 vtable_141bad690 [code]
 *   slot 19 of 0x141bafe38 vtable_141bafe38 [code]
 *   slot 19 of 0x141bb0018 vtable_141bb0018 [code]
 *   slot 19 of 0x141be0cc0 vtable_141be0cc0 [code]
 *   slot 19 of 0x141be2600 vtable_141be2600 [code]
 *   slot 19 of 0x141be4af0 vtable_141be4af0 [code]
 *   slot 19 of 0x141be7c68 vtable_141be7c68 [code]
 * interface:
 *   signature: void class_141be4af0__vf19(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14041a370_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14041a370_2) == 12, "");

struct s_14041a370_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14041a370_3) == 12, "");

// 0x14041a370 class_141be4af0__vf19 (28 bytes)
// likely: that there is no result (heuristic)
void class_141be4af0__vf19(uint64_t a1, uint64_t a2, struct s_14041a370_2 *a3, struct s_14041a370_3 *a4, uint64_t a5)
{
    void *v1;

    v1 = (void *)a5;
    a3->f0x0_64 = 0;
    a3->f0x8_32 = 0;
    a4->f0x0_64 = 0;
    a4->f0x8_32 = 0;
    *(uint128_u *)v1 = 0;
    return;
}
