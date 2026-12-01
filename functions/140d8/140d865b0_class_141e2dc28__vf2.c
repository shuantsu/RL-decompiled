/* class_141e2dc28::vf2 @ 0x140d865b0
 * name: class_141e2dc28::vf2 (vtable); C name class_141e2dc28__vf2
 * 12 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_140d61950
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141e2dc28 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141e2dc28 vtable_141e2dc28 [code]
 * interface:
 *   signature: void class_141e2dc28__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e2dc28; /* likely: a class, its layout is in types.h */

struct s_140d61950_1; /* likely: accessed elsewhere (types.h) */

// 0x140d865b0 class_141e2dc28__vf2 (12 bytes)
// likely: that there is no result (heuristic)
void class_141e2dc28__vf2(struct class_141e2dc28 *this, void *a2)
{
    sub_140d61950((void *)this + 8, *(uint64_u *)a2); return;
}
