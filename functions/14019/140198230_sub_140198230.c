/* sub_140198230 @ 0x140198230
 * 478 bytes, 1 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c1950
 * calls:
 *   0x140198251 sub_140324c10
 *   0x140198273 sub_1402dc010
 *   0x140198280 sub_1402d2e70
 *   0x1401982a7 sub_1402dc010
 *   0x1401982b4 sub_1402d2e70
 *   0x1401982db sub_1402dc010
 *   0x1401982e8 sub_1402d2e70
 *   0x14019830f sub_1402dc010
 *   0x14019831c sub_1402d2e70
 *   0x140198343 sub_1402dc010
 *   0x140198350 sub_1402d2e70
 *   0x140198377 sub_1402dc010
 *   0x140198384 sub_1402d2e70
 *   0x1401983ab sub_1402dc010
 *   0x1401983b8 sub_1402d2e70
 *   0x1401983df sub_1402dc010
 *   0x1401983ec sub_1402d2e70
 * tail calls:
 *   atexit
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422ba8d8 g_1422ba8d8 read 16
 *   0x1422ba8e8 g_1422ba8e8 read 16
 *   0x1422ba8f8 g_1422ba8f8 read 16
 *   0x1422ba908 g_1422ba908 read 16
 *   0x1422ba918 g_1422ba918 read 16
 *   0x1422ba928 g_1422ba928 read 16
 *   0x1422ba938 g_1422ba938 read 16
 *   0x1422ba948 g_1422ba948 read 16
 *   0x1422ba960 g_1422ba960 write 16
 *   0x1422ba970 g_1422ba970 write 16
 *   0x1422ba980 g_1422ba980 write 16
 *   0x1422ba990 g_1422ba990 write 16
 *   0x1422ba9a0 g_1422ba9a0 write 16
 *   0x1422ba9b0 g_1422ba9b0 write 16
 *   0x1422ba9c0 g_1422ba9c0 write 16
 *   0x1422ba9d0 g_1422ba9d0 write 16
 *   (1 more)
 * interface:
 *   signature: void sub_140198230()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140198230 sub_140198230 (478 bytes)
// likely: that there is no result (heuristic)
void sub_140198230(void)
{
    uint128_t local_28;
    uint128_t local_18;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)&g_1422baa00;
    *(uint64_u *)&g_1422baa00 = sub_140324c10(0, 384, 8) /* likely */;
    local_28 = *(uint128_u *)&g_1422ba8d8;
    sub_1402dc010(&local_28, &shadow_0, 0);
    sub_1402d2e70(&local_18, &shadow_0);
    *(uint128_u *)&g_1422ba960 = local_18;
    local_18 = *(uint128_u *)&g_1422ba8e8;
    sub_1402dc010(&local_18, &shadow_0, 0);
    sub_1402d2e70(&local_28, &shadow_0);
    *(uint128_u *)&g_1422ba970 = local_28;
    local_18 = *(uint128_u *)&g_1422ba8f8;
    sub_1402dc010(&local_18, &shadow_0, 0);
    sub_1402d2e70(&local_28, &shadow_0);
    *(uint128_u *)&g_1422ba9a0 = local_28;
    local_18 = *(uint128_u *)&g_1422ba908;
    sub_1402dc010(&local_18, &shadow_0, 0);
    sub_1402d2e70(&local_28, &shadow_0);
    *(uint128_u *)&g_1422ba9b0 = local_28;
    local_18 = *(uint128_u *)&g_1422ba918;
    sub_1402dc010(&local_18, &shadow_0, 0);
    sub_1402d2e70(&local_28, &shadow_0);
    *(uint128_u *)&g_1422ba980 = local_28;
    local_18 = *(uint128_u *)&g_1422ba928;
    sub_1402dc010(&local_18, &shadow_0, 0);
    sub_1402d2e70(&local_28, &shadow_0);
    *(uint128_u *)&g_1422ba990 = local_28;
    local_18 = *(uint128_u *)&g_1422ba938;
    sub_1402dc010(&local_18, &shadow_0, 0);
    sub_1402d2e70(&local_28, &shadow_0);
    *(uint128_u *)&g_1422ba9c0 = local_28;
    local_18 = *(uint128_u *)&g_1422ba948;
    sub_1402dc010(&local_18, &shadow_0, 0);
    sub_1402d2e70(&local_28, &shadow_0);
    *(uint128_u *)&g_1422ba9d0 = local_28;
    atexit(sub_141a06cb0); return;
}
