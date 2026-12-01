/* sub_14005f662 @ 0x14005f662
 * 30 bytes, 1 blocks, 24 instructions; found by GapScan (Low confidence); state ok
 * flags: dangling-exit
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14005f662(i64 a0@rcx (unused), i8 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14005f662 sub_14005f662 (30 bytes)
// likely: that there is no result (heuristic)
void sub_14005f662(uint64_t a1, uint64_t a2)
{
    void *rax; // = rax at entry
    void *v1;

    v1 = (void *)((uint64_t)rax + 0xffffffff90909090);
    *(uint8_t *)v1 = *(uint8_t *)v1 + (uint8_t)a2;
    sub_14005f680(a1, a2) /* likely */; return;
}
