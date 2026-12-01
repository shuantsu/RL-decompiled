/* sub_1400584a0 @ 0x1400584a0
 * 96 bytes, 3 blocks, 22 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1400584a0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm2); result likely]
 *   summary: reads {rax, rcx, r10, xmm2, xmm7, xmm8, xmm9, xmm15}; writes {rax, xmm0, xmm7, xmm8}; preserves {rcx, rdx, r8, r9, r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1400584a0 sub_1400584a0 (96 bytes)
// likely: the result (heuristic)
uint64_t sub_1400584a0(void *a1)
{
    uint64_t rax; // = rax at entry
    uint64_t r10; // = r10 at entry

    do {
        rax = rax + 32;
    } while (rax != 0);
    return r10;
}
