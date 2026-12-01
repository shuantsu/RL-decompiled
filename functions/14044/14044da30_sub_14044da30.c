/* sub_14044da30 @ 0x14044da30
 * 12 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b93eb8 slot 2, class_141b93ee0 slot 2, class_141b93ef8 slot 2, class_141b93f10 slot 2, class_141be2900 slot 2, class_141be2918 slot 2, class_141be2930 slot 2, class_141be2948 slot 2, … (33 in all)
 * vtable slots:
 *   slot 2 of 0x141b93eb8 vtable_141b93eb8 [code]
 *   slot 2 of 0x141b93ee0 vtable_141b93ee0 [code]
 *   slot 2 of 0x141b93ef8 vtable_141b93ef8 [code]
 *   slot 2 of 0x141b93f10 vtable_141b93f10 [code]
 *   slot 2 of 0x141be2900 vtable_141be2900 [code]
 *   slot 2 of 0x141be2918 vtable_141be2918 [code]
 *   slot 2 of 0x141be2930 vtable_141be2930 [code]
 *   slot 2 of 0x141be2948 vtable_141be2948 [code]
 *   slot 2 of 0x141bff7b0 vtable_141bff7b0 [code]
 *   slot 2 of 0x141bff7c8 vtable_141bff7c8 [code]
 *   slot 2 of 0x141bff7e0 vtable_141bff7e0 [code]
 *   slot 2 of 0x141bff7f8 vtable_141bff7f8 [code]
 *   slot 2 of 0x141c02258 vtable_141c02258 [code]
 *   slot 2 of 0x141c02270 vtable_141c02270 [code]
 *   slot 2 of 0x141c02288 vtable_141c02288 [code]
 *   slot 2 of 0x141c022a0 vtable_141c022a0 [code]
 * interface:
 *   signature: i64@rax sub_14044da30(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14044da30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044da30_0) == 16, "");

// 0x14044da30 sub_14044da30 (12 bytes)
// likely: the result (heuristic)
uint64_t sub_14044da30(struct s_14044da30_0 *a1, int32_t a2)
{
    return a1->f0x8_64 + ((int64_t)a2 << 3);
}
