/* sub_140fd4a50 @ 0x140fd4a50
 * 142 bytes, 5 blocks, 29 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_140fda5c0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142518540 g_142518540 write|arg 16
 *   0x142518550 g_142518550 read|write 16
 *   0x142518560 g_142518560 read|write 16
 *   0x142518570 g_142518570 read|write 16
 *   0x142518578 g_142518578 write 2
 *   0x142518580 g_142518580 read|write 16
 * interface:
 *   signature: i32@rax sub_140fd4a50(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140fd4a50 sub_140fd4a50 (142 bytes)
// likely: the result (heuristic)
int32_t sub_140fd4a50(void *a1)
{
    uint128_t v1, v5;
    void *v2, *v3, *v4, *v6;
    uint32_t v7;

    if (a1 == NULL) {
        return sub_140fda5c0(&g_142518540);
    }
    v1 = *(uint128_u *)a1;
    *(uint128_u *)&g_142518540 = v1;
    v2 = a1 + 16;
    *(uint128_u *)&g_142518550 = *(uint128_u *)v2;
    v3 = a1 + 32;
    *(uint128_u *)&g_142518560 = *(uint128_u *)v3;
    v4 = a1 + 48;
    v5 = *(uint128_u *)v4;
    *(uint128_u *)&g_142518570 = v5;
    v6 = a1 + 64;
    *(uint128_u *)&g_142518580 = *(uint128_u *)v6;
    if ((uint16_t)(v5 >> 64) > 1) {
        v7 = (uint16_t)(v5 >> 64);
    } else {
        *(uint16_u *)&g_142518578 = 4;
        v7 = 4;
    }
    *(uint128_u *)a1 = v1;
    *(uint128_u *)v2 = *(uint128_u *)&g_142518550;
    *(uint128_u *)v3 = *(uint128_u *)&g_142518560;
    *(uint128_u *)v4 = *(uint128_u *)&g_142518570;
    *(uint128_u *)v6 = *(uint128_u *)&g_142518580;
    return v7;
}
