/* sub_1400788c6 @ 0x1400788c6
 * 58 bytes, 1 blocks, 52 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1400788c6(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28 (unused))  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, rbx, rbp, r8, r9, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15}; writes {rax, rsi, rdi, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1400788c6 sub_1400788c6 (58 bytes)
// likely: that there is no result (heuristic)
void sub_1400788c6(void *a1, void *a2, uint64_t a3, void *a4, uint64_t a5)
{
    void *rax; // = rax at entry
    void *v1;

    v1 = (void *)((uint64_t)rax + 0xffffffff90909090);
    *(uint8_t *)v1 = *(uint8_t *)v1 + (uint8_t)(uint64_t)a2;
    sub_140078900(a1, a2, a3, a4, a5); return;
}
