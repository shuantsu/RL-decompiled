/* class_141d6aea0::vf109 @ 0x140bbddc0
 * name: class_141d6aea0::vf109 (vtable); C name class_141d6aea0__vf109
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to class_141b7eaa0::vf109
 * tail calls:
 *   class_141b7eaa0::vf109
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d6aea0 (slot 109, overrides class_141b7eaa0::vf109) [likely]
 * vtable slots:
 *   slot 109 of 0x141d6aea0 vtable_141d6aea0 [code]
 * interface:
 *   signature: void class_141d6aea0__vf109(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a tail call may also read xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rbp, rsi, rdi, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf94 at 0x140759dd3, through class_141b7eaa0::vf109
 */
struct class_141d6aea0; /* likely: a class, its layout is in types.h */

// 0x140bbddc0 class_141d6aea0__vf109 (5 bytes)
// likely: that there is no result (heuristic)
void class_141d6aea0__vf109(struct class_141d6aea0 *this, uint128_t a2)
{
    class_141b7eaa0__vf109((struct class_141b7eaa0 *)this, a2); return;
}
