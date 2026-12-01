/* sub_14028aef0 @ 0x14028aef0
 * 10 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a61820 slot 8, class_141a61e08 slot 8, class_141a61f78 slot 8
 * vtable slots:
 *   slot 8 of 0x141a61820 vtable_141a61820 [code]
 *   slot 8 of 0x141a61e08 vtable_141a61e08 [code]
 *   slot 8 of 0x141a61f78 vtable_141a61f78 [code]
 * interface:
 *   signature: i32@rax sub_14028aef0(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {r8}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14028aef0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14028aef0_2) == 16, "");

// 0x14028aef0 sub_14028aef0 (10 bytes)
// likely: the result (heuristic)
int32_t sub_14028aef0(uint64_t a1, uint64_t a2, struct s_14028aef0_2 *a3)
{
    a3->f0x0_64 = 0;
    a3->f0x8_64 = 0;
    return 0;
}
