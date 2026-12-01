/* sub_140d1e540 @ 0x140d1e540
 * 20 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14250dd08 g_14250dd08 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141e1d138 slot 2, class_141e1d5f8 slot 2, class_141e1d8b0 slot 2, class_141e1d9b8 slot 2
 * vtable slots:
 *   slot 2 of 0x141e1d138 vtable_141e1d138 [code]
 *   slot 2 of 0x141e1d5f8 vtable_141e1d5f8 [code]
 *   slot 2 of 0x141e1d8b0 vtable_141e1d8b0 [code]
 *   slot 2 of 0x141e1d9b8 vtable_141e1d9b8 [code]
 * interface:
 *   signature: i8@rax sub_140d1e540()  [parameters proven; result likely]
 *   summary: reads {}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d1e540_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1e540_32) == 216, "");

// 0x140d1e540 sub_140d1e540 (20 bytes)
// likely: the result (heuristic)
int8_t sub_140d1e540(void)
{
    return *(uint64_u *)(*(uint64_u *)&g_14250dd08 + 208) != 0;
}
