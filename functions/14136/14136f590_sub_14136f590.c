/* sub_14136f590 @ 0x14136f590
 * 4 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142008e40 slot 1, class_142008e70 slot 1
 * vtable slots:
 *   slot 1 of 0x142008e40 vtable_142008e40 [code]
 *   slot 1 of 0x142008e70 vtable_142008e70 [code]
 * interface:
 *   signature: void sub_14136f590(i64 a0@rcx)  [parameters proven; result proven]
 *   summary: reads {rcx}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14136f590_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136f590_0) == 12, "");

// 0x14136f590 sub_14136f590 (4 bytes)
void sub_14136f590(struct s_14136f590_0 *a1)
{
    a1->f0x8_32 = a1->f0x8_32 + 1;
    return;
}
