/* class_141e4bd98::vf4 @ 0x140ddc8e0
 * name: class_141e4bd98::vf4 (vtable); C name class_141e4bd98__vf4
 * 14 bytes, 3 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_141731b00
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141e4bd98 (slot 4, introduced)
 * vtable slots:
 *   slot 4 of 0x141e4bd98 vtable_141e4bd98 [code]
 * interface:
 *   signature: void class_141e4bd98__vf4(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rax, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141e4bd98::vf3 at 0x140de1367, through class_141e4bd98::vf4
 */
// 0x140ddc8e0 class_141e4bd98__vf4 (14 bytes)
void class_141e4bd98__vf4(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_141731b00(a2); return;
}
