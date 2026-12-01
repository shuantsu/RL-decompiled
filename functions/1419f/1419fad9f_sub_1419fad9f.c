/* sub_1419fad9f @ 0x1419fad9f
 * 23 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * funclet: SEH __except filter of sub_141709bec; the exception handler calls it with that function's frame in rdx
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_1419fad9f(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1419fad9f sub_1419fad9f (23 bytes)
// likely: the result (heuristic)
int8_t sub_1419fad9f(void *a1)
{
    return *(uint32_u *)*(uint64_u *)a1 == 0xc0000005;
}
