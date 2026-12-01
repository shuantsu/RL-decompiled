/* class_141cb81f0::vf9 @ 0x140889700
 * name: class_141cb81f0::vf9 (vtable); C name class_141cb81f0__vf9
 * 8 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_140a5c780
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141cb81f0 (slot 9, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 9 of 0x141cb81f0 vtable_141cb81f0 [code]
 * interface:
 *   signature: i8@rax class_141cb81f0__vf9(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140889700 class_141cb81f0__vf9 (8 bytes)
// likely: the result (heuristic)
int8_t class_141cb81f0__vf9(uint64_t a1, void *a2)
{
    return sub_140a5c780(a2);
}
