/* sub_1410a8aa0 @ 0x1410a8aa0
 * 12 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to sub_1410a8b40, this-adjust -0x90
 * tail calls:
 *   sub_1410a8b40
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: thunk in slot 4 of the table of class_141f23c70 for its subobject at +0x90: adds 0xffffffffffffff70 to this, then sub_1410a8b40
 * class: thunk in slot 7 of the table of class_141f23d50 for its subobject at +0x90: adds 0xffffffffffffff70 to this, then sub_1410a8b40
 * class: thunk in slot 4 of the table of class_141f23fb8 for its subobject at +0x90: adds 0xffffffffffffff70 to this, then sub_1410a8b40
 * class: thunk in slot 4 of the table of class_141f24098 for its subobject at +0x90: adds 0xffffffffffffff70 to this, then sub_1410a8b40
 * vtable slots:
 *   slot 4 of 0x141f23ce0 vtable_141f23ce0 [code]
 *   slot 7 of 0x141f23de8 vtable_141f23de8 [code]
 *   slot 4 of 0x141f24028 vtable_141f24028 [code]
 *   slot 4 of 0x141f24108 vtable_141f24108 [code]
 * interface:
 *   signature: void sub_1410a8aa0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1410a8aa0 sub_1410a8aa0 (12 bytes)
// likely: that there is no result (heuristic)
void sub_1410a8aa0(void *a1, uint64_t a2)
{
    sub_1410a8b40(a1 - 144, a2); return;
}
