/* sub_1402a8a30 @ 0x1402a8a30
 * 4 bytes, 1 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a61ee8 slot 6, class_141b7b220 slot 6, class_141b861d0 slot 6, class_141e194c0 slot 9, class_141e19518 slot 9, class_141e196b8 slot 9, class_141e19870 slot 9, class_141e19ad8 slot 9, … (21 in all)
 * vtable slots:
 *   slot 6 of 0x141a61ee8 vtable_141a61ee8 [code]
 *   slot 6 of 0x141b7b220 vtable_141b7b220 [code]
 *   slot 6 of 0x141b861d0 vtable_141b861d0 [code]
 *   slot 9 of 0x141e194c0 vtable_141e194c0 [code]
 *   slot 9 of 0x141e19518 vtable_141e19518 [code]
 *   slot 9 of 0x141e196b8 vtable_141e196b8 [code]
 *   slot 9 of 0x141e19870 vtable_141e19870 [code]
 *   slot 9 of 0x141e19ad8 vtable_141e19ad8 [code]
 *   slot 9 of 0x141e1b2d8 vtable_141e1b2d8 [code]
 *   slot 9 of 0x141e1b4f0 vtable_141e1b4f0 [code]
 *   slot 9 of 0x141e1b628 vtable_141e1b628 [code]
 *   slot 9 of 0x141e1ba48 vtable_141e1ba48 [code]
 *   slot 9 of 0x141e1c270 vtable_141e1c270 [code]
 *   slot 9 of 0x141e1c400 vtable_141e1c400 [code]
 *   slot 9 of 0x141e1c5c0 vtable_141e1c5c0 [code]
 *   slot 9 of 0x141e1c7c8 vtable_141e1c7c8 [code]
 * interface:
 *   signature: i32@rax sub_1402a8a30(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402a8a30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a8a30_0) == 40, "");

// 0x1402a8a30 sub_1402a8a30 (4 bytes)
// likely: the result (heuristic)
int32_t sub_1402a8a30(struct s_1402a8a30_0 *a1)
{
    return a1->f0x24_32;
}
