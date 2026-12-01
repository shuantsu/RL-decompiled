/* class_141c99db8::vf6_off680 @ 0x14077ccb0
 * name: class_141c99db8::vf6_off680 (vtable); C name class_141c99db8__vf6_off680
 * 92 bytes, 1 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14077cd02 sub_14077cd10
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * class: class_141c99db8 (slot 6 of its table at +0x2a8, overrides sub_14028edd0)
 * vtable slots:
 *   slot 6 of 0x141c9a478 vtable_141c9a478 [code]
 * interface:
 *   signature: void class_141c99db8__vf6_off680(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i8 a8@stack+0x48)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 33 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c99ce0; /* likely: a class, its layout is in types.h */

struct s_1407a4070_1; /* likely: accessed elsewhere (types.h) */

// 0x14077ccb0 class_141c99db8__vf6_off680 (92 bytes)
// likely: that there is no result (heuristic)
void class_141c99db8__vf6_off680(struct class_141c99ce0 *this, uint32_t a2, struct s_1407a4070_1 *a3, struct s_1407a4070_1 *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint8_t a9)
{
    sub_14077cd10((void *)this + 8, a2, a3, a4, a5, a6, a7, (void *)this - 680, a8, a9);
    return;
}
