/* class_141c1f050::vf13 @ 0x1405c7b10
 * name: class_141c1f050::vf13 (vtable); C name class_141c1f050__vf13
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to class_141c07340::vf13
 * tail calls:
 *   class_141c07340::vf13
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c1f050 (slot 13, overrides class_141c07340::vf13) [likely]
 * vtable slots:
 *   slot 13 of 0x141c1f050 vtable_141c1f050 [code]
 * interface:
 *   signature: void class_141c1f050__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c1f050::vf61 at 0x1405b9525, through class_141c1f050::vf13
 */
struct class_141c1f050; /* likely: a class, its layout is in types.h */

struct s_140598b60_1; /* likely: accessed elsewhere (types.h) */

// 0x1405c7b10 class_141c1f050__vf13 (5 bytes)
// likely: that there is no result (heuristic)
void class_141c1f050__vf13(struct class_141c1f050 *this, struct s_140598b60_1 *a2)
{
    class_141c07340__vf13((struct class_141c07340 *)this, a2); return;
}
