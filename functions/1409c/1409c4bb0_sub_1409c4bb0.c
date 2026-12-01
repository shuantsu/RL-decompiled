/* sub_1409c4bb0 @ 0x1409c4bb0
 * 9 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141cfd340 slot 2, class_141f1a348 slot 2, class_14201c9b0 slot 1, class_142046d00 slot 1
 * vtable slots:
 *   slot 2 of 0x141cfd340 vtable_141cfd340 [code]
 *   slot 2 of 0x141f1a348 vtable_141f1a348 [code]
 *   slot 1 of 0x14201c9b0 vtable_14201c9b0 [code]
 *   slot 1 of 0x142046d00 vtable_142046d00 [code]
 * interface:
 *   signature: i8@rax sub_1409c4bb0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409c4bb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c4bb0_0) == 88, "");

// 0x1409c4bb0 sub_1409c4bb0 (9 bytes)
// likely: the result (heuristic)
int8_t sub_1409c4bb0(struct s_1409c4bb0_0 *a1)
{
    return a1->f0x50_64 != 0;
}
