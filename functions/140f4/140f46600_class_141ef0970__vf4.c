/* class_141ef0970::vf4 @ 0x140f46600
 * name: class_141ef0970::vf4 (vtable); C name class_141ef0970__vf4
 * 32 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f46616 sub_140f45520
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * class: class_141ef0970 (slot 4, introduced)
 * vtable slots:
 *   slot 4 of 0x141ef0970 vtable_141ef0970 [code]
 * interface:
 *   signature: void class_141ef0970__vf4(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rdi, r8, r9, r12, r13, r14, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ef0970; /* likely: a class, its layout is in types.h */

// 0x140f46600 class_141ef0970__vf4 (32 bytes)
// likely: that there is no result (heuristic)
void class_141ef0970__vf4(struct class_141ef0970 *this, uint32_t a2, uint32_t a3, uint32_t a4)
{
    sub_140f45520(this, 0, 0, a2, a3, a4);
    return;
}
