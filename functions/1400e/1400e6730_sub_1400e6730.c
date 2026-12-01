/* sub_1400e6730 @ 0x1400e6730
 * 11 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1401398f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142002480 slot 8, class_142002480 slot 9, class_142002550 slot 8, class_142002550 slot 9, class_142006020 slot 8, class_142006020 slot 9, class_1420060f0 slot 8, class_1420060f0 slot 9, … (12 in all)
 * vtable slots:
 *   slot 8 of 0x142002480 vtable_142002480 [code]
 *   slot 9 of 0x142002480 vtable_142002480 [code]
 *   slot 8 of 0x142002550 vtable_142002550 [code]
 *   slot 9 of 0x142002550 vtable_142002550 [code]
 *   slot 8 of 0x142006020 vtable_142006020 [code]
 *   slot 9 of 0x142006020 vtable_142006020 [code]
 *   slot 8 of 0x1420060f0 vtable_1420060f0 [code]
 *   slot 9 of 0x1420060f0 vtable_1420060f0 [code]
 *   slot 8 of 0x142006df0 vtable_142006df0 [code]
 *   slot 9 of 0x142006df0 vtable_142006df0 [code]
 *   slot 8 of 0x142006ec0 vtable_142006ec0 [code]
 *   slot 9 of 0x142006ec0 vtable_142006ec0 [code]
 * interface:
 *   signature: void sub_1400e6730(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1401398f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1401398f0_1; /* likely: accessed elsewhere (types.h) */

// 0x1400e6730 sub_1400e6730 (11 bytes)
// likely: that there is no result (heuristic)
void sub_1400e6730(uint64_t a1, struct s_1401398f0_0 *a2, struct s_1401398f0_1 *a3)
{
    sub_1401398f0(a2, a3); return;
}
