/* sub_140894e10 @ 0x140894e10
 * 133 bytes, 1 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140894e88 sub_140735830
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i64@rax sub_140894e10(i64 a0@rcx (likely), i64 a1@rdx (likely))  [parameters likely, at least these (a call without a summary may also read xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140894e10 sub_140894e10 (133 bytes)
// likely: the result; parameter a1, a2 (heuristic)
uint64_t sub_140894e10(void *a1, uint64_t a2)
{
    uint64_t v1;
    uint64_t local_88;
    uint32_t local_80;
    uint128_t local_78;
    uint128_t local_68;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint128_t local_48;
    uint128_t local_38;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;
    uint32_t local_14;

    local_58 = 0;
    local_88 = 0;
    local_80 = 0;
    local_28 = 0;
    local_20 = 0;
    v1 = *(uint64_u *)&g_1424ffc98;
    local_14 = 0;
    local_78 = 0;
    local_68 = 0;
    local_50 = 0x3f800000;
    local_4c = 0xffffffff;
    local_48 = 0;
    local_38 = 0;
    local_18 = 0xffffffff;
    return sub_140735830(v1, a1, &local_88, a2, 0, &local_78) /* likely */;
}
