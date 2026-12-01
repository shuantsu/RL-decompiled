/* sub_141511318 @ 0x141511318
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to sub_141511310, this-adjust -0x30
 * tail calls:
 *   sub_141511310
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: thunk in slot 16 of the table of class_14201c340 for its subobject at +0x30: adds 0xffffffffffffffd0 to this, then sub_141511310
 * class: thunk in slot 16 of the table of class_14201c9c8 for its subobject at +0x30: adds 0xffffffffffffffd0 to this, then sub_141511310
 * vtable slots:
 *   slot 16 of 0x14201c528 vtable_14201c528 [code]
 *   slot 16 of 0x14201cbb0 vtable_14201cbb0 [code]
 * interface:
 *   signature: void sub_141511318(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141511330_2; /* likely: accessed elsewhere (types.h) */

// 0x141511318 sub_141511318 (9 bytes)
// likely: that there is no result (heuristic)
void sub_141511318(void *a1, uint64_t a2, struct s_141511330_2 *a3, uint64_t a4)
{
    class_14201abf8__vf16(a1 - 48, a2, a3, a4); return;
}
