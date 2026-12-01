/* sub_141511740 @ 0x141511740
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to sub_14150e920, this-adjust +0x90
 * tail calls:
 *   sub_14150e920
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: thunk in slot 1 of the table of class_14201f1e8 for its subobject at +0x70: adds 0x90 to this, then sub_14150e920
 * class: thunk in slot 2 of the table of class_14201f1e8 for its subobject at +0x70: adds 0x90 to this, then sub_14150e920
 * vtable slots:
 *   slot 1 of 0x14201f318 vtable_14201f318 [code]
 *   slot 2 of 0x14201f318 vtable_14201f318 [code]
 * interface:
 *   signature: void sub_141511740(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14150e920_2; /* likely: accessed elsewhere (types.h) */

// 0x141511740 sub_141511740 (9 bytes)
// likely: that there is no result (heuristic)
void sub_141511740(void *a1, uint64_t a2, struct s_14150e920_2 *a3)
{
    sub_14150e920(a1 - 112, __noarg, a3); return;
}
