/* sub_1400d8ad0 @ 0x1400d8ad0
 * 148 bytes, 1 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400d8ae7 sub_1400857c0
 *   0x1400d8b51 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251bc60 g_14251bc60 stored
 * interface:
 *   signature: i64@rax sub_1400d8ad0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1400d8ad0 sub_1400d8ad0 (148 bytes)
// likely: the result (heuristic)
uint64_t sub_1400d8ad0(void *a1, uint64_t a2)
{
    uint64_t local_50;
    uint128_t local_48;
    uint64_t local_30;
    uint128_t local_28;

    sub_1400857c0(&local_48, 0);
    local_48 = u128(0x141ffee60, 0x141ffef10);
    local_30 = a2;
    local_28 = 1;
    local_50 = 0;
    VCALL(a1, 33)(a1, &local_48, &local_50, 1, &g_14251bc60, 1) /* likely */;
    return local_50;
}
