/* sub_140f27dc0 @ 0x140f27dc0
 * 20 bytes, 1 blocks, 5 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f27dc4 sub_1403b22b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142516048 g_142516048 read|write 4
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141ece3c0 slot 18, class_141ece630 slot 18, class_141ece8a0 slot 18, class_141eceb10 slot 18, class_141eced80 slot 18, class_141eceff0 slot 18, class_141ecf260 slot 18, class_141ecf4d0 slot 18, … (12 in all)
 * vtable slots:
 *   slot 18 of 0x141ece3c0 vtable_141ece3c0 [code]
 *   slot 18 of 0x141ece630 vtable_141ece630 [code]
 *   slot 18 of 0x141ece8a0 vtable_141ece8a0 [code]
 *   slot 18 of 0x141eceb10 vtable_141eceb10 [code]
 *   slot 18 of 0x141eced80 vtable_141eced80 [code]
 *   slot 18 of 0x141eceff0 vtable_141eceff0 [code]
 *   slot 18 of 0x141ecf260 vtable_141ecf260 [code]
 *   slot 18 of 0x141ecf4d0 vtable_141ecf4d0 [code]
 *   slot 18 of 0x141ecf9b0 vtable_141ecf9b0 [code]
 *   slot 18 of 0x141ecfc20 vtable_141ecfc20 [code]
 *   slot 18 of 0x141ecfe90 vtable_141ecfe90 [code]
 *   slot 18 of 0x141ed0100 vtable_141ed0100 [code]
 * interface:
 *   signature: void sub_140f27dc0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403b22b0_0; /* likely: accessed elsewhere (types.h) */

// 0x140f27dc0 sub_140f27dc0 (20 bytes)
// likely: that there is no result (heuristic)
void sub_140f27dc0(struct s_1403b22b0_0 *a1)
{
    sub_1403b22b0(a1);
    *(uint32_u *)&g_142516048 = *(uint32_u *)&g_142516048 + 1;
    return;
}
