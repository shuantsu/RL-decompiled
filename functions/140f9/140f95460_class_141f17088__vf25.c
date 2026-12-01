/* class_141f17088::vf25 @ 0x140f95460
 * name: class_141f17088::vf25 (vtable); C name class_141f17088__vf25
 * 74 bytes, 12 blocks, 19 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_140ff9f40
 *   sub_140ff9fb0
 *   sub_140ff9d80
 *   sub_140ff9df0
 *   sub_140ff9e60
 *   sub_140ff9ed0
 *   sub_140ff9d10
 * structure: 3 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f17088 (slot 25, overrides _purecall) [likely]
 * vtable slots:
 *   slot 25 of 0x141f17088 vtable_141f17088 [code]
 * interface:
 *   signature: i64@rax class_141f17088__vf25(i64 a0@rcx (unused), i32 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140f95460 class_141f17088__vf25 (74 bytes)
// likely: the result (heuristic)
uint64_t class_141f17088__vf25(uint64_t a1, uint32_t a2)
{
    if (a2 > 0x10000) {
        return 0;
    }
    if (a2 == 0x10000) {
        return sub_140ff9d10();
    }
    if (a2 > 5) {
        return 0;
    }
    switch ((uint64_t)a2) {
    case 0:
        return sub_140ff9f40();
    case 1:
        return sub_140ff9fb0();
    case 2:
        return sub_140ff9d80();
    case 3:
        return sub_140ff9df0();
    case 4:
        return sub_140ff9e60();
    case 5:
        return sub_140ff9ed0();
    default:
        __unreachable();
    }
}
