/* sub_1400e60b0 @ 0x1400e60b0
 * 11 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_14013c7e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142002480 slot 1, class_142006020 slot 1, class_1420060f0 slot 1, class_142006df0 slot 1, class_142006ec0 slot 1
 * vtable slots:
 *   slot 1 of 0x142002480 vtable_142002480 [code]
 *   slot 1 of 0x142006020 vtable_142006020 [code]
 *   slot 1 of 0x1420060f0 vtable_1420060f0 [code]
 *   slot 1 of 0x142006df0 vtable_142006df0 [code]
 *   slot 1 of 0x142006ec0 vtable_142006ec0 [code]
 * interface:
 *   signature: void sub_1400e60b0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142002480::vf25 at 0x1400e5886, through class_142002480::vf1
 */
struct s_14013c7e0_0; /* likely: accessed elsewhere (types.h) */

struct s_14013c7e0_1; /* likely: accessed elsewhere (types.h) */

// 0x1400e60b0 sub_1400e60b0 (11 bytes)
// likely: that there is no result (heuristic)
void sub_1400e60b0(uint64_t a1, struct s_14013c7e0_0 *a2, struct s_14013c7e0_1 *a3)
{
    sub_14013c7e0(a2, a3); return;
}
