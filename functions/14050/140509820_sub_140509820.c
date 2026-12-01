/* sub_140509820 @ 0x140509820
 * 41 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140509834 sub_1404f8bb0
 * tail calls:
 *   sub_1404f8bb0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141bd7548 slot 2, class_141bd7580 slot 2, class_141bd7698 slot 2, class_141bd7740 slot 2
 * vtable slots:
 *   slot 2 of 0x141bd7548 vtable_141bd7548 [code]
 *   slot 2 of 0x141bd7580 vtable_141bd7580 [code]
 *   slot 2 of 0x141bd7698 vtable_141bd7698 [code]
 *   slot 2 of 0x141bd7740 vtable_141bd7740 [code]
 * interface:
 *   signature: void sub_140509820(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404f8bb0_0; /* likely: accessed elsewhere (types.h) */

// 0x140509820 sub_140509820 (41 bytes)
// likely: that there is no result (heuristic)
void sub_140509820(void *a1, struct s_1404f8bb0_0 *a2)
{
    sub_1404f8bb0(sub_1404f8bb0(a2, a1 + 16), a1 + 24); return;
}
