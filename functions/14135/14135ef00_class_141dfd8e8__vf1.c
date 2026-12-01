/* class_141dfd8e8::vf1 @ 0x14135ef00
 * name: class_141dfd8e8::vf1 (vtable); C name class_141dfd8e8__vf1
 * 11 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_14135efa0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141dfd8e8 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x141dfd8e8 vtable_141dfd8e8 [code]
 * interface:
 *   signature: void class_141dfd8e8__vf1(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_1420232d0::vf18 at 0x1415384d2, through class_141dfd8e8::vf1
 * virtual caller (likely): class_1420232d0::vf18 at 0x141538618, through class_141dfd8e8::vf1
 * virtual caller (likely): class_1420561b0::vf18 at 0x141686bfd, through class_141dfd8e8::vf1
 * virtual caller (likely): class_1420561b0::vf18 at 0x141686d41, through class_141dfd8e8::vf1
 */
struct s_1413743d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14135efa0_1; /* likely: accessed elsewhere (types.h) */

// 0x14135ef00 class_141dfd8e8__vf1 (11 bytes)
// likely: that there is no result (heuristic)
void class_141dfd8e8__vf1(uint64_t a1, struct s_1413743d0_0 *a2, struct s_14135efa0_1 *a3)
{
    sub_14135efa0(a2, a3); return;
}
