/* sub_1403de650 @ 0x1403de650
 * 216 bytes, 5 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403de65d _Query_perf_frequency (import)
 *   0x1403de665 _Query_perf_counter (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1403de650(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1403de650 sub_1403de650 (216 bytes)
// likely: the result (heuristic)
void *sub_1403de650(void *a1)
{
    int64_t v1, v2;

    v1 = _Query_perf_frequency() /* likely */;
    v2 = _Query_perf_counter() /* likely */;
    if (v1 == 10000000) {
        *(uint64_u *)a1 = v2 * 100;
        return a1;
    }
    if (v1 != 24000000) {
        *(uint64_u *)a1 = v2 % v1 * 1000000000 / v1 + v2 / v1 * 1000000000;
        return a1;
    }
    *(uint64_u *)a1 = v2 % 24000000 * 1000000000 / 24000000 + v2 / 24000000 * 1000000000;
    return a1;
}
