/* sub_141000a40 @ 0x141000a40
 * 31 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141000a4d sub_140fb7a00
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141000a40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141000a40 sub_141000a40 (31 bytes)
// likely: the result (heuristic)
int32_t sub_141000a40(void *a1, uint64_t a2)
{
    uint32_t v1;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (int32_t)-(int32_t)(sub_140fb7a00(a1 + 80, a2, shadow_0) != 0) + 2;
    return v1;
}
