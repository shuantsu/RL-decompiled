/* class_141ef04f0::vf0 @ 0x140f23c30
 * name: class_141ef04f0::vf0 (vtable); C name class_141ef04f0__vf0
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to sub_140f35850
 * tail calls:
 *   sub_140f35850
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141ef04f0 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x141ef04f0 vtable_141ef04f0 [code]
 * interface:
 *   signature: void class_141ef04f0__vf0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ef04f0; /* likely: a class, its layout is in types.h */

// 0x140f23c30 class_141ef04f0__vf0 (5 bytes)
// likely: that there is no result (heuristic)
void class_141ef04f0__vf0(struct class_141ef04f0 *this, uint64_t a2)
{
    sub_140f35850(this, a2); return;
}
