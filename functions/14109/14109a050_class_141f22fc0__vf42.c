/* class_141f22fc0::vf42 @ 0x14109a050
 * name: class_141f22fc0::vf42 (vtable); C name class_141f22fc0__vf42
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to class_141f22528::vf42
 * tail calls:
 *   class_141f22528::vf42
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f22fc0 (slot 42, overrides class_141f22528::vf42) [likely]
 * vtable slots:
 *   slot 42 of 0x141f22fc0 vtable_141f22fc0 [code]
 * interface:
 *   signature: void class_141f22fc0__vf42(i64 a0@rcx, i32 a1@rdx, v128 a2@xmm2, v128 a3@xmm3, i64 a4@stack+0x28 (unused))  [parameters at least these (a tail call may also read r8, r9, xmm1); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f22fc0; /* likely: a class, its layout is in types.h */

// 0x14109a050 class_141f22fc0__vf42 (5 bytes)
// likely: that there is no result (heuristic)
void class_141f22fc0__vf42(struct class_141f22fc0 *this, uint32_t a2, uint128_t a3, uint128_t a4, uint64_t a5)
{
    class_141f22528__vf42((struct class_141f22528 *)this, a2, a3, a4, a5); return;
}
