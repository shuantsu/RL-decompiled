/* class_141f1dd20::vf3 @ 0x1410515f0
 * name: class_141f1dd20::vf3 (vtable); C name class_141f1dd20__vf3
 * 10 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_141031380
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1dd20 (slot 3, overrides _purecall) [likely]
 * vtable slots:
 *   slot 3 of 0x141f1dd20 vtable_141f1dd20 [code]
 * interface:
 *   signature: void class_141f1dd20__vf3(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_140fe5140 at 0x140fe52da, through class_141f1dd20::vf3 (vf3__purecall)
 * virtual caller (likely): sub_140fe5140 at 0x140fe5393, through class_141f1dd20::vf3 (vf3__purecall)
 */
struct class_141f1dd20; /* likely: a class, its layout is in types.h */

// 0x1410515f0 class_141f1dd20__vf3 (10 bytes)
// likely: that there is no result (heuristic)
void class_141f1dd20__vf3(struct class_141f1dd20 *this)
{
    sub_141031380(this, 5); return;
}
