/* sub_140b29950 @ 0x140b29950
 * 19 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   class_141d39090::vf15
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d39128 slot 15, class_141d391c0 slot 15
 * vtable slots:
 *   slot 15 of 0x141d39128 vtable_141d39128 [code]
 *   slot 15 of 0x141d391c0 vtable_141d391c0 [code]
 * interface:
 *   signature: void sub_140b29950(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d39b60::vf42 at 0x140ad9a6e, through class_141d391c0::vf15
 * virtual caller (likely): class_141d39978::vf42 at 0x140ad9d15, through class_141d39128::vf15
 * virtual caller (likely): sub_140af7820 at 0x140af8123, through class_141d39128::vf15
 * virtual caller (likely): sub_140af7820 at 0x140af8184, through class_141d391c0::vf15
 */
struct class_141d39090; /* likely: a class, its layout is in types.h; fields used here: f0xb8_64 */

// 0x140b29950 sub_140b29950 (19 bytes)
// likely: that there is no result (heuristic)
void sub_140b29950(struct class_141d39090 *a1, uint32_t a2)
{
    a1->f0xb8_64 = (uint64_t)a1 + 224;
    class_141d39090__vf15(a1, a2); return;
}
