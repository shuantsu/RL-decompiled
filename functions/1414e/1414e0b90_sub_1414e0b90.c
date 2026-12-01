/* sub_1414e0b90 @ 0x1414e0b90
 * 5 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14201abf8 slot 22, class_14201b370 slot 22, class_14201c340 slot 22, class_14201c9c8 slot 22, class_142023220 slot 20, class_1420232d0 slot 20, class_1420561b0 slot 20
 * vtable slots:
 *   slot 22 of 0x14201abf8 vtable_14201abf8 [code]
 *   slot 22 of 0x14201b370 vtable_14201b370 [code]
 *   slot 22 of 0x14201c340 vtable_14201c340 [code]
 *   slot 22 of 0x14201c9c8 vtable_14201c9c8 [code]
 *   slot 20 of 0x142023220 vtable_142023220 [code]
 *   slot 20 of 0x1420232d0 vtable_1420232d0 [code]
 *   slot 20 of 0x1420561b0 vtable_1420561b0 [code]
 * interface:
 *   signature: void sub_1414e0b90(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result proven]
 *   summary: reads {rcx, rdx}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414e0b90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e0b90_0) == 40, "");

// 0x1414e0b90 sub_1414e0b90 (5 bytes)
void sub_1414e0b90(struct s_1414e0b90_0 *a1, uint64_t a2)
{
    a1->f0x20_64 = a2;
    return;
}
