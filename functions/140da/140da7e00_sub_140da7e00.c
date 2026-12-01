/* sub_140da7e00 @ 0x140da7e00
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to sub_140da9720, this-adjust +0xa0
 * tail calls:
 *   sub_140da9720
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: thunk in slot 1 of the table of class_141e34ed8 for its subobject at +0x60: adds 0xa0 to this, then sub_140da9720
 * vtable slots:
 *   slot 1 of 0x141e35148 vtable_141e35148 [code]
 * interface:
 *   signature: void sub_140da7e00(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a tail call may also read r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c070c0; /* likely: a class, its layout is in types.h */

// 0x140da7e00 sub_140da7e00 (9 bytes)
// likely: that there is no result (heuristic)
void sub_140da7e00(struct class_141c070c0 *this, uint128_t a2)
{
    sub_140da9720((void *)this - 96, a2); return;
}
