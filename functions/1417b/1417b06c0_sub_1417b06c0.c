/* sub_1417b06c0 @ 0x1417b06c0
 * 30 bytes, 3 blocks, 8 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1417bad00
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1417b06c0(i32 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28 (unused), i64 a5@stack+0x30 (unused), i64 a6@stack+0x38 (unused), i64 a7@stack+0x40 (unused), i64 a8@stack+0x48 (unused), i64 a9@stack+0x50 (unused), i64 a10@stack+0x58 (unused), i64 a11@stack+0x60 (unused), i64 a12@stack+0x68, i64 a13@stack+0x70)  [parameters at least these (a tail call may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r11, r12, r13, r14, r15, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 80 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1417b06c0 sub_1417b06c0 (30 bytes)
// likely: that there is no result (heuristic)
void sub_1417b06c0(uint32_t a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12, uint64_t a13, uint64_t a14)
{
    void *v1, *v2;

    v1 = (void *)a13;
    v2 = (void *)a14;
    if (v2 != NULL) {
        *(uint32_u *)v1 = *(uint32_u *)v2;
    }
    sub_1417bad00(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, v1); return;
}
