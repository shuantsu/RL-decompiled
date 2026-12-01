/* sub_140509760 @ 0x140509760
 * 15 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1404f8bb0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141bd73e0 slot 2, class_141bd7418 slot 2, class_141bd74d8 slot 2, class_141bd75f0 slot 2, class_141bd7628 slot 2, class_141bd7660 slot 2, class_141bd76d0 slot 2, class_141bd7708 slot 2
 * vtable slots:
 *   slot 2 of 0x141bd73e0 vtable_141bd73e0 [code]
 *   slot 2 of 0x141bd7418 vtable_141bd7418 [code]
 *   slot 2 of 0x141bd74d8 vtable_141bd74d8 [code]
 *   slot 2 of 0x141bd75f0 vtable_141bd75f0 [code]
 *   slot 2 of 0x141bd7628 vtable_141bd7628 [code]
 *   slot 2 of 0x141bd7660 vtable_141bd7660 [code]
 *   slot 2 of 0x141bd76d0 vtable_141bd76d0 [code]
 *   slot 2 of 0x141bd7708 vtable_141bd7708 [code]
 * interface:
 *   signature: void sub_140509760(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404f8bb0_0; /* likely: accessed elsewhere (types.h) */

// 0x140509760 sub_140509760 (15 bytes)
// likely: that there is no result (heuristic)
void sub_140509760(void *a1, struct s_1404f8bb0_0 *a2)
{
    sub_1404f8bb0(a2, a1 + 16); return;
}
