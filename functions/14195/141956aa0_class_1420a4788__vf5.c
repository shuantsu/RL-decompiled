/* class_1420a4788::vf5 @ 0x141956aa0
 * name: class_1420a4788::vf5 (vtable); C name class_1420a4788__vf5
 * 24 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1418560e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x142091298 "Unimplemented Function: %s\n"
 *   0x1420a4900 "PxsVolumeArrayMulti::setGroupV"
 * class: class_1420a4788 (slot 5, overrides _purecall) [likely]
 * vtable slots:
 *   slot 5 of 0x1420a4788 vtable_1420a4788 [code]
 * interface:
 *   signature: void class_1420a4788__vf5(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141956aa0 class_1420a4788__vf5 (24 bytes)
// likely: that there is no result (heuristic)
void class_1420a4788__vf5(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    sub_1418560e0(4, "Unimplemented Function: %s\n", "PxsVolumeArrayMulti::setGroupV", a4); return;
}
