/* class_141d5f628::vf6 @ 0x140b82680
 * name: class_141d5f628::vf6 (vtable); C name class_141d5f628__vf6
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to class_141be4af0::vf6
 * tail calls:
 *   class_141be4af0::vf6
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d5f628 (slot 6, overrides class_141be4af0::vf6) [likely]
 * vtable slots:
 *   slot 6 of 0x141d5f628 vtable_141d5f628 [code]
 * interface:
 *   signature: void class_141d5f628__vf6(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d5f628; /* likely: a class, its layout is in types.h */

// 0x140b82680 class_141d5f628__vf6 (5 bytes)
// likely: that there is no result (heuristic)
void class_141d5f628__vf6(struct class_141d5f628 *this, uint64_t a2)
{
    class_141be4af0__vf6((struct class_141be4af0 *)this, a2); return;
}
