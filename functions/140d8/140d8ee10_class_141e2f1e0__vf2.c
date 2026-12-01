/* class_141e2f1e0::vf2 @ 0x140d8ee10
 * name: class_141e2f1e0::vf2 (vtable); C name class_141e2f1e0__vf2
 * 12 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_140d8a0a0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141e2f1e0 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141e2f1e0 vtable_141e2f1e0 [code]
 * interface:
 *   signature: void class_141e2f1e0__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r14, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e2f1e0; /* likely: a class, its layout is in types.h */

struct s_140d8a0a0_1; /* likely: accessed elsewhere (types.h) */

// 0x140d8ee10 class_141e2f1e0__vf2 (12 bytes)
// likely: that there is no result (heuristic)
void class_141e2f1e0__vf2(struct class_141e2f1e0 *this, void *a2)
{
    sub_140d8a0a0((void *)this + 8, *(uint64_u *)a2); return;
}
