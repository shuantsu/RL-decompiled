/* sub_1402f6070 @ 0x1402f6070
 * 7 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a8c588 slot 14, class_141b558d8 slot 14, class_141b559f0 slot 14
 * vtable slots:
 *   slot 14 of 0x141a8c588 vtable_141a8c588 [code]
 *   slot 14 of 0x141b558d8 vtable_141b558d8 [code]
 *   slot 14 of 0x141b559f0 vtable_141b559f0 [code]
 * interface:
 *   signature: void sub_1402f6070(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result proven]
 *   summary: reads {rcx, rdx}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402f6070_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402f6070_0) == 148, "");

// 0x1402f6070 sub_1402f6070 (7 bytes)
void sub_1402f6070(struct s_1402f6070_0 *a1, uint32_t a2)
{
    a1->f0x90_32 = a2;
    return;
}
