/* sub_1417a3e80 @ 0x1417a3e80
 * 175 bytes, 1 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417a3f24 sub_1417b06c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1417a3e80(i64 a0@rcx (unused), i32 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i64 a8@stack+0x48, i32 a9@stack+0x50, i64 a10@stack+0x58, i64 a11@stack+0x60, i64 a12@stack+0x68, i64 a13@stack+0x70, i64 a14@stack+0x78)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 88 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1417a3e80 sub_1417a3e80 (175 bytes)
// likely: that there is no result (heuristic)
void sub_1417a3e80(uint64_t a1, uint32_t a2, uint32_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint64_t a9, uint32_t a10, uint64_t a11, uint64_t a12, uint64_t a13, uint64_t a14, uint64_t a15)
{
    sub_1417b06c0(a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15);
    return;
}
