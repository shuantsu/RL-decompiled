/* sub_1405215f0 @ 0x1405215f0
 * 17 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141ca1128 slot 10, class_141ca12a8 slot 10, class_141ca1420 slot 10
 * vtable slots:
 *   slot 10 of 0x141ca1128 vtable_141ca1128 [code]
 *   slot 10 of 0x141ca12a8 vtable_141ca12a8 [code]
 *   slot 10 of 0x141ca1420 vtable_141ca1420 [code]
 * interface:
 *   signature: i64@rax sub_1405215f0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405215f0_1 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint16_t f0x1_16;
    uint8_t f0x3_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405215f0_1) == 4, "");

// 0x1405215f0 sub_1405215f0 (17 bytes)
// likely: the result (heuristic)
struct s_1405215f0_1 *sub_1405215f0(uint64_t a1, struct s_1405215f0_1 *a2)
{
    a2->f0x1_16 = 0xffff;
    a2->f0x0_8 = 0;
    a2->f0x3_8 = 255;
    return a2;
}
