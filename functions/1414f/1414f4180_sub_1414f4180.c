/* sub_1414f4180 @ 0x1414f4180
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to sub_1414ff050
 * tail calls:
 *   sub_1414ff050
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14201c9c8 (slot 24, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * class: class_14201c9c8 (slot 25, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 24 of 0x14201c9c8 vtable_14201c9c8 [code]
 *   slot 25 of 0x14201c9c8 vtable_14201c9c8 [code]
 * interface:
 *   signature: void sub_1414f4180(i64 a0@rcx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201c9c8; /* likely: a class, its layout is in types.h */

// 0x1414f4180 sub_1414f4180 (5 bytes)
// likely: that there is no result (heuristic)
void sub_1414f4180(struct class_14201c9c8 *this)
{
    sub_1414ff050(this); return;
}
