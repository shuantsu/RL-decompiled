/* sub_140340d70 @ 0x140340d70
 * 15 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b5ef50 slot 1, class_141d66308 slot 1, class_141eef610 slot 1, class_141eef708 slot 1
 * vtable slots:
 *   slot 1 of 0x141b5ef50 vtable_141b5ef50 [code]
 *   slot 1 of 0x141d66308 vtable_141d66308 [code]
 *   slot 1 of 0x141eef610 vtable_141eef610 [code]
 *   slot 1 of 0x141eef708 vtable_141eef708 [code]
 * interface:
 *   signature: void sub_140340d70(i64 a0@rcx, i64 a1@rdx (unused, likely), i32 a2@r8 (likely))  [parameters likely, at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b65cb0::vf7_off496 at 0x14037aa1f, through class_141a681c8::vf1 (vf1_DumpTempAllocsToFile)
 * virtual caller (likely): class_141b65cb0::vf7_off496 at 0x14037aa44, through class_141a681c8::vf1 (vf1_DumpTempAllocsToFile)
 * virtual caller (likely): class_141b65cb0::vf8_off496 at 0x14037ab1f, through class_141a681c8::vf1 (vf1_DumpTempAllocsToFile)
 * virtual caller (likely): class_141b65cb0::vf8_off496 at 0x14037ab3f, through class_141a681c8::vf1 (vf1_DumpTempAllocsToFile)
 * virtual caller (likely): class_141b65cb0::vf8_off496 at 0x14037abbf, through class_141a681c8::vf1 (vf1_DumpTempAllocsToFile)
 * virtual caller (likely): class_141b65cb0::vf8_off496 at 0x14037abe4, through class_141a681c8::vf1 (vf1_DumpTempAllocsToFile)
 * virtual caller (likely): class_141b65cb0::vf8_off496 at 0x14037ac0f, through class_141a681c8::vf1 (vf1_DumpTempAllocsToFile)
 * virtual caller (likely): class_141b65cb0::vf8_off496 at 0x14037ac2d, through class_141a681c8::vf1 (vf1_DumpTempAllocsToFile)
 * virtual callers: 8 more (xrefs --function)
 */
// 0x140340d70 sub_140340d70 (15 bytes)
// likely: that there is no result; parameter a2, a3 (heuristic)
void sub_140340d70(void *a1, uint64_t a2, uint64_t a3)
{
    VCALL(a1, 3)(a1, a2, (uint32_t)(a3 << 3)) /* likely */; return;
}
