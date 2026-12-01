/* class_141f21b98::vf9 @ 0x14108d7b0
 * name: class_141f21b98::vf9 (vtable); C name class_141f21b98__vf9
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to sub_14108d5b0
 * tail calls:
 *   sub_14108d5b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f21b98 (slot 9, overrides _purecall; also inherited by 8 classes) [likely]
 * vtable slots:
 *   slot 9 of 0x141f21b98 vtable_141f21b98 [code]
 *   slot 9 of 0x141f21da8 vtable_141f21da8 [code]
 *   slot 9 of 0x141f222d0 vtable_141f222d0 [code]
 *   slot 9 of 0x141f22348 vtable_141f22348 [code]
 *   slot 9 of 0x141f224b0 vtable_141f224b0 [code]
 *   slot 9 of 0x141f236a8 vtable_141f236a8 [code]
 *   slot 9 of 0x141f237e0 vtable_141f237e0 [code]
 *   slot 9 of 0x141f23918 vtable_141f23918 [code]
 *   slot 9 of 0x141f23a68 vtable_141f23a68 [code]
 * interface:
 *   signature: void class_141f21b98__vf9(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f21b98; /* likely: a class, its layout is in types.h */

// 0x14108d7b0 class_141f21b98__vf9 (5 bytes)
// likely: that there is no result (heuristic)
void class_141f21b98__vf9(struct class_141f21b98 *this)
{
    sub_14108d5b0(this); return;
}
