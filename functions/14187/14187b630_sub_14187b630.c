/* sub_14187b630 @ 0x14187b630
 * 7 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142094140 slot 92, class_142094e80 slot 51, class_1420963f8 slot 92
 * vtable slots:
 *   slot 92 of 0x142094140 vtable_142094140 [code]
 *   slot 51 of 0x142094e80 vtable_142094e80 [code]
 *   slot 92 of 0x1420963f8 vtable_1420963f8 [code]
 * interface:
 *   signature: void sub_14187b630(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result proven]
 *   summary: reads {rcx, rdx}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14187b630_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[480];
    uint32_t f0x1e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187b630_0) == 484, "");

// 0x14187b630 sub_14187b630 (7 bytes)
void sub_14187b630(struct s_14187b630_0 *a1, uint32_t a2)
{
    a1->f0x1e0_32 = a2;
    return;
}
