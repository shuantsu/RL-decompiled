/* sub_140058380 @ 0x140058380
 * 268 bytes, 3 blocks, 55 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140058380(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, rbx, r10, r12, r13, xmm2, xmm3, xmm4, xmm5, xmm8, xmm9, xmm10, xmm15}; writes {rax, xmm0, xmm8, xmm10, xmm11, xmm12, xmm13, xmm15}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140058380 sub_140058380 (268 bytes)
// likely: that there is no result (heuristic)
void sub_140058380(void *a1)
{
    uint64_t rax; // = rax at entry

    do {
        rax = rax + 32;
    } while (rax != 0);
    return;
}
