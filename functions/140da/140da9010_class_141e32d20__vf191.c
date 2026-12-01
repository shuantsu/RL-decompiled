/* class_141e32d20::vf191 @ 0x140da9010
 * name: class_141e32d20::vf191 (vtable); C name class_141e32d20__vf191
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to class_141b7eaa0::vf191
 * tail calls:
 *   class_141b7eaa0::vf191
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141e32d20 (slot 191, overrides class_141b7eaa0::vf191) [likely]
 * vtable slots:
 *   slot 191 of 0x141e32d20 vtable_141e32d20 [code]
 * interface:
 *   signature: void class_141e32d20__vf191(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e32d20; /* likely: a class, its layout is in types.h */

// 0x140da9010 class_141e32d20__vf191 (5 bytes)
// likely: that there is no result (heuristic)
void class_141e32d20__vf191(struct class_141e32d20 *this, uint32_t a2)
{
    class_141b7eaa0__vf191((struct class_141b7eaa0 *)this, a2); return;
}
