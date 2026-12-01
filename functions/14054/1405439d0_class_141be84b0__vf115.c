/* class_141be84b0::vf115 @ 0x1405439d0
 * name: class_141be84b0::vf115 (vtable); C name class_141be84b0__vf115
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to sub_1405425d0
 * tail calls:
 *   sub_1405425d0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141be84b0 (slot 115, overrides sub_14073cea0) [likely]
 * vtable slots:
 *   slot 115 of 0x141be84b0 vtable_141be84b0 [code]
 * interface:
 *   signature: void class_141be84b0__vf115(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf118 at 0x140739a3d, through class_141b7eaa0::vf115
 * virtual caller (likely): class_141b7eaa0::vf121 at 0x140830765, through class_141b7eaa0::vf115
 */
struct class_141be84b0; /* likely: a class, its layout is in types.h */

// 0x1405439d0 class_141be84b0__vf115 (5 bytes)
// likely: that there is no result (heuristic)
void class_141be84b0__vf115(struct class_141be84b0 *this)
{
    sub_1405425d0(this); return;
}
