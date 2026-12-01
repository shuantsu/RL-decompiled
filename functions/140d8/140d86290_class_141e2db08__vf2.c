/* class_141e2db08::vf2 @ 0x140d86290
 * name: class_141e2db08::vf2 (vtable); C name class_141e2db08__vf2
 * 15 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_140d799c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141e2db08 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141e2db08 vtable_141e2db08 [code]
 * interface:
 *   signature: void class_141e2db08__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e2db08; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32 */

struct s_140d799c0_2; /* likely: accessed elsewhere (types.h) */

struct s_140d799c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140d86290 class_141e2db08__vf2 (15 bytes)
// likely: that there is no result (heuristic)
void class_141e2db08__vf2(struct class_141e2db08 *this, void *a2)
{
    sub_140d799c0(this->f0x8_64, this->f0x10_32, *(uint64_u *)a2); return;
}
