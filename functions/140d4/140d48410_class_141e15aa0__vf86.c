/* class_141e15aa0::vf86 @ 0x140d48410
 * name: class_141e15aa0::vf86 (vtable); C name class_141e15aa0__vf86
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to class_141d89440::vf86
 * tail calls:
 *   class_141d89440::vf86
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141e15aa0 (slot 86, overrides class_141d89440::vf86) [likely]
 * vtable slots:
 *   slot 86 of 0x141e15aa0 vtable_141e15aa0 [code]
 * interface:
 *   signature: i64@rax class_141e15aa0__vf86(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a tail call may also read r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d89440::vf89 at 0x140c445a4, through class_141d89440::vf86
 */
struct class_141e15aa0; /* likely: a class, its layout is in types.h */

// 0x140d48410 class_141e15aa0__vf86 (5 bytes)
// likely: the result (heuristic)
uint64_t class_141e15aa0__vf86(struct class_141e15aa0 *this, uint128_t a2)
{
    return class_141d89440__vf86((struct class_141d89440 *)this, a2);
}
