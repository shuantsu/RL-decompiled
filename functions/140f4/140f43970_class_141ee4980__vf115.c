/* class_141ee4980::vf115 @ 0x140f43970
 * name: class_141ee4980::vf115 (vtable); C name class_141ee4980__vf115
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to sub_14073cea0
 * tail calls:
 *   sub_14073cea0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141ee4980 (slot 115, overrides sub_14073cea0) [likely]
 * vtable slots:
 *   slot 115 of 0x141ee4980 vtable_141ee4980 [code]
 * interface:
 *   signature: void class_141ee4980__vf115(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf118 at 0x140739a3d, through class_141b7eaa0::vf115
 * virtual caller (likely): class_141b7eaa0::vf121 at 0x140830765, through class_141b7eaa0::vf115
 */
struct class_141ee4980; /* likely: a class, its layout is in types.h */

// 0x140f43970 class_141ee4980__vf115 (5 bytes)
// likely: that there is no result (heuristic)
void class_141ee4980__vf115(struct class_141ee4980 *this, uint32_t a2, uint64_t a3)
{
    sub_14073cea0((struct class_141b7eaa0 *)this, a2, a3); return;
}
