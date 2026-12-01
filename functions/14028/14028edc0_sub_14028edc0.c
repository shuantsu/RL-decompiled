/* sub_14028edc0 @ 0x14028edc0
 * 4 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a61930 slot 24, class_141a61930 slot 25, class_1420a2590 slot 44
 * vtable slots:
 *   slot 24 of 0x141a61930 vtable_141a61930 [code]
 *   slot 25 of 0x141a61930 vtable_141a61930 [code]
 *   slot 44 of 0x1420a2590 vtable_1420a2590 [code]
 * interface:
 *   signature: i32@rax sub_14028edc0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14028edc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[124];
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14028edc0_0) == 128, "");

// 0x14028edc0 sub_14028edc0 (4 bytes)
// likely: the result (heuristic)
int32_t sub_14028edc0(struct s_14028edc0_0 *a1)
{
    return a1->f0x7c_32;
}
