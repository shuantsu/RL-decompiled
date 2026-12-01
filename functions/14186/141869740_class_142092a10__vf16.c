/* class_142092a10::vf16 @ 0x141869740
 * name: class_142092a10::vf16 (vtable); C name class_142092a10__vf16
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to sub_14186dd80
 * tail calls:
 *   sub_14186dd80
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142092a10 (slot 16, introduced)
 * vtable slots:
 *   slot 16 of 0x142092a10 vtable_142092a10 [code]
 * interface:
 *   signature: void class_142092a10__vf16(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a tail call may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142092a10; /* likely: a class, its layout is in types.h */

// 0x141869740 class_142092a10__vf16 (5 bytes)
// likely: that there is no result (heuristic)
void class_142092a10__vf16(struct class_142092a10 *this, uint128_t a2)
{
    sub_14186dd80(this, a2); return;
}
