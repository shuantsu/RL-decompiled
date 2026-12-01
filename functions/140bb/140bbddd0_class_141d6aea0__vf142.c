/* class_141d6aea0::vf142 @ 0x140bbddd0
 * name: class_141d6aea0::vf142 (vtable); C name class_141d6aea0__vf142
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to class_141b7eaa0::vf142
 * tail calls:
 *   class_141b7eaa0::vf142
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d6aea0 (slot 142, overrides class_141b7eaa0::vf142) [likely]
 * vtable slots:
 *   slot 142 of 0x141d6aea0 vtable_141d6aea0 [code]
 * interface:
 *   signature: void class_141d6aea0__vf142(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf121 at 0x1408307dc, through class_141b7eaa0::vf142
 */
struct class_141d6aea0; /* likely: a class, its layout is in types.h */

// 0x140bbddd0 class_141d6aea0__vf142 (5 bytes)
// likely: that there is no result (heuristic)
void class_141d6aea0__vf142(struct class_141d6aea0 *this)
{
    class_141b7eaa0__vf142((struct class_141b7eaa0 *)this); return;
}
