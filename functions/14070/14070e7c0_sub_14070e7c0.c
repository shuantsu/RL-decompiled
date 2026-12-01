/* sub_14070e7c0 @ 0x14070e7c0
 * 16 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c859d0 slot 103, class_141c87a10 slot 103, class_141c88f20 slot 103, class_141c89c80 slot 103, class_141ec3590 slot 103
 * vtable slots:
 *   slot 103 of 0x141c859d0 vtable_141c859d0 [code]
 *   slot 103 of 0x141c87a10 vtable_141c87a10 [code]
 *   slot 103 of 0x141c88f20 vtable_141c88f20 [code]
 *   slot 103 of 0x141c89c80 vtable_141c89c80 [code]
 *   slot 103 of 0x141ec3590 vtable_141ec3590 [code]
 * interface:
 *   signature: i32@rax sub_14070e7c0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14070e7c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14070e7c0_0) == 240, "");

// 0x14070e7c0 sub_14070e7c0 (16 bytes)
// likely: the result (heuristic)
int32_t sub_14070e7c0(struct s_14070e7c0_0 *a1, void *a2)
{
    *(uint64_u *)a2 = a1->f0xe8_64;
    return 1;
}
