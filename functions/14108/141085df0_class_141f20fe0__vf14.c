/* class_141f20fe0::vf14 @ 0x141085df0
 * name: class_141f20fe0::vf14 (vtable); C name class_141f20fe0__vf14
 * 9 bytes, 1 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * thunk to sub_14100a0a0, this-adjust +0x40
 * tail calls:
 *   sub_14100a0a0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f20fe0 (slot 14, overrides _purecall) [likely]
 * vtable slots:
 *   slot 14 of 0x141f20fe0 vtable_141f20fe0 [code]
 * interface:
 *   signature: void class_141f20fe0__vf14(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f1d9b0::vf11 at 0x141049921, through class_141f1d9b0::vf14 (vf14__purecall)
 */
struct class_141f20fe0; /* likely: a class, its layout is in types.h */

// 0x141085df0 class_141f20fe0__vf14 (9 bytes)
// likely: that there is no result (heuristic)
void class_141f20fe0__vf14(struct class_141f20fe0 *this)
{
    sub_14100a0a0((void *)this + 64); return;
}
