/* sub_1405f2220 @ 0x1405f2220
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c35118 slot 112, class_141c35520 slot 112, class_141c35928 slot 112, class_141c35d38 slot 112, class_141c36510 slot 112, class_141c39128 slot 128, class_141e9ba48 slot 112
 * vtable slots:
 *   slot 112 of 0x141c35118 vtable_141c35118 [code]
 *   slot 112 of 0x141c35520 vtable_141c35520 [code]
 *   slot 112 of 0x141c35928 vtable_141c35928 [code]
 *   slot 112 of 0x141c35d38 vtable_141c35d38 [code]
 *   slot 112 of 0x141c36510 vtable_141c36510 [code]
 *   slot 128 of 0x141c39128 vtable_141c39128 [code]
 *   slot 112 of 0x141e9ba48 vtable_141e9ba48 [code]
 * interface:
 *   signature: f32@xmm0 sub_1405f2220(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c39128::vf92 at 0x140603946, through class_141c39128::vf128
 */
struct s_1405f2220_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint32_t f0x148_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f2220_0) == 332, "");

// 0x1405f2220 sub_1405f2220 (9 bytes)
// likely: the result (heuristic)
float sub_1405f2220(struct s_1405f2220_0 *a1)
{
    return as_f32(a1->f0x148_32);
}
