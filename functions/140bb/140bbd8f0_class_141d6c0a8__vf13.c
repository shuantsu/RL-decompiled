/* class_141d6c0a8::vf13 @ 0x140bbd8f0
 * name: class_141d6c0a8::vf13 (vtable); C name class_141d6c0a8__vf13
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to class_141b842f8::vf13
 * tail calls:
 *   class_141b842f8::vf13
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d6c0a8 (slot 13, overrides class_141b842f8::vf13; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 13 of 0x141d6c0a8 vtable_141d6c0a8 [code]
 *   slot 13 of 0x141d6c658 vtable_141d6c658 [code]
 * interface:
 *   signature: void class_141d6c0a8__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d6c0a8; /* likely: a class, its layout is in types.h */

struct s_1405428d0_1; /* likely: accessed elsewhere (types.h) */

// 0x140bbd8f0 class_141d6c0a8__vf13 (5 bytes)
// likely: that there is no result (heuristic)
void class_141d6c0a8__vf13(struct class_141d6c0a8 *this, struct s_1405428d0_1 *a2)
{
    class_141b842f8__vf13((struct class_141b842f8 *)this, a2); return;
}
