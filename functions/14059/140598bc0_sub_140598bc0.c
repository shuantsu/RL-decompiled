/* sub_140598bc0 @ 0x140598bc0
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to class_141c076c0::vf13
 * tail calls:
 *   class_141c076c0::vf13
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c079d0 slot 13, class_141d5eb78 slot 13
 * vtable slots:
 *   slot 13 of 0x141c079d0 vtable_141c079d0 [code]
 *   slot 13 of 0x141d5eb78 vtable_141d5eb78 [code]
 * interface:
 *   signature: void sub_140598bc0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c076c0::vf61 at 0x14059001f, through class_141c076c0::vf13
 */
struct class_141c076c0; /* likely: a class, its layout is in types.h */

struct s_1405986e0_1; /* likely: accessed elsewhere (types.h) */

// 0x140598bc0 sub_140598bc0 (5 bytes)
// likely: that there is no result (heuristic)
void sub_140598bc0(struct class_141c076c0 *a1, struct s_1405986e0_1 *a2)
{
    class_141c076c0__vf13(a1, a2); return;
}
