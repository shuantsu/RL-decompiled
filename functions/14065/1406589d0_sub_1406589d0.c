/* sub_1406589d0 @ 0x1406589d0
 * 8 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c294f8 slot 84, class_141ebb4b0 slot 84
 * vtable slots:
 *   slot 84 of 0x141c294f8 vtable_141c294f8 [code]
 *   slot 84 of 0x141ebb4b0 vtable_141ebb4b0 [code]
 * interface:
 *   signature: i8@rax sub_1406589d0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406589d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint8_t f0x280_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406589d0_0) == 641, "");

// 0x1406589d0 sub_1406589d0 (8 bytes)
// likely: the result (heuristic)
int8_t sub_1406589d0(struct s_1406589d0_0 *a1)
{
    return a1->f0x280_8;
}
