/* sub_1404dbad0 @ 0x1404dbad0
 * 21 bytes, 1 blocks, 7 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141bcec68 slot 82, class_141c344f0 slot 108, class_141c348f0 slot 108, class_141c34d00 slot 108, class_141c35118 slot 108, class_141c35520 slot 108, class_141c35928 slot 108, class_141c35d38 slot 108, … (60 in all)
 * vtable slots:
 *   slot 82 of 0x141bcec68 vtable_141bcec68 [code]
 *   slot 108 of 0x141c344f0 vtable_141c344f0 [code]
 *   slot 108 of 0x141c348f0 vtable_141c348f0 [code]
 *   slot 108 of 0x141c34d00 vtable_141c34d00 [code]
 *   slot 108 of 0x141c35118 vtable_141c35118 [code]
 *   slot 108 of 0x141c35520 vtable_141c35520 [code]
 *   slot 108 of 0x141c35928 vtable_141c35928 [code]
 *   slot 108 of 0x141c35d38 vtable_141c35d38 [code]
 *   slot 108 of 0x141c36140 vtable_141c36140 [code]
 *   slot 108 of 0x141c36510 vtable_141c36510 [code]
 *   slot 108 of 0x141c36918 vtable_141c36918 [code]
 *   slot 108 of 0x141c36d18 vtable_141c36d18 [code]
 *   slot 108 of 0x141c37118 vtable_141c37118 [code]
 *   slot 108 of 0x141c37518 vtable_141c37518 [code]
 *   slot 108 of 0x141c37918 vtable_141c37918 [code]
 *   slot 108 of 0x141c38118 vtable_141c38118 [code]
 * interface:
 *   signature: i64@rax sub_1404dbad0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141bb8ae0::vf92 at 0x1404d94d8, through class_141bb8ae0::vf82
 */
struct s_1404dbad0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404dbad0_1) == 16, "");

// 0x1404dbad0 sub_1404dbad0 (21 bytes)
// likely: the result (heuristic)
struct s_1404dbad0_1 *sub_1404dbad0(uint64_t a1, struct s_1404dbad0_1 *a2)
{
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    return a2;
}
