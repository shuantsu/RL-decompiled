/* class_14201c170::vf36 @ 0x141523d50
 * name: class_14201c170::vf36 (vtable); C name class_14201c170__vf36
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_141534a60
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14201c170 (slot 36, introduced)
 * vtable slots:
 *   slot 36 of 0x14201c170 vtable_14201c170 [code]
 * interface:
 *   signature: void class_14201c170__vf36(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201c170; /* likely: a class, its layout is in types.h */

struct s_141534a60_1; /* likely: accessed elsewhere (types.h) */

// 0x141523d50 class_14201c170__vf36 (9 bytes)
// likely: that there is no result (heuristic)
void class_14201c170__vf36(struct class_14201c170 *this, struct s_141534a60_1 *a2)
{
    sub_141534a60(this, a2, (void *)this + 88); return;
}
