/* sub_14105dea0 @ 0x14105dea0
 * 12 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f1b620 slot 18, class_141f1b6b8 slot 18
 * vtable slots:
 *   slot 18 of 0x141f1b620 vtable_141f1b620 [code]
 *   slot 18 of 0x141f1b6b8 vtable_141f1b6b8 [code]
 * interface:
 *   signature: i64@rax sub_14105dea0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14105dea0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105dea0_0) == 244, "");

// 0x14105dea0 sub_14105dea0 (12 bytes)
// likely: the result (heuristic)
void *sub_14105dea0(struct s_14105dea0_0 *a1, void *a2)
{
    *(uint32_u *)a2 = a1->f0xf0_32;
    return a2;
}
