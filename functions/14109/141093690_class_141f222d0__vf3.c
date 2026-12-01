/* class_141f222d0::vf3 @ 0x141093690
 * name: class_141f222d0::vf3 (vtable); C name class_141f222d0__vf3
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to class_141f21b98::vf3
 * tail calls:
 *   class_141f21b98::vf3
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f222d0 (slot 3, overrides class_141f21b98::vf3) [likely]
 * vtable slots:
 *   slot 3 of 0x141f222d0 vtable_141f222d0 [code]
 * interface:
 *   signature: void class_141f222d0__vf3(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f222d0; /* likely: a class, its layout is in types.h */

// 0x141093690 class_141f222d0__vf3 (5 bytes)
// likely: that there is no result (heuristic)
void class_141f222d0__vf3(struct class_141f222d0 *this)
{
    class_141f21b98__vf3((struct class_141f21b98 *)this); return;
}
