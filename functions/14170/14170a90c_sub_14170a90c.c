/* sub_14170a90c @ 0x14170a90c
 * library candidates (likely; the code of each): __scrt_initialize_default_local_stdio_options
 * 27 bytes, 1 blocks, 7 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14170a910 sub_1402cf3b0
 *   0x14170a919 sub_140376a50
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14170a90c()  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14170a90c sub_14170a90c (27 bytes)
// likely: that there is no result (heuristic)
void sub_14170a90c(void)
{
    uint64_t v1, v2;

    v1 = sub_1402cf3b0();
    *(uint64_u *)v1 = *(uint64_u *)v1 | 0x24;
    v2 = sub_140376a50();
    *(uint64_u *)v2 = *(uint64_u *)v2 | 2;
    return;
}
