/* sub_1406d02b0 @ 0x1406d02b0
 * 77 bytes, 1 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406d02b4 sub_1406c2d40
 *   0x1406d02de sub_1403a6150
 *   0x1406d02f2 sub_1403463a0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141c75278 u"ControllerLayoutStack"
 * globals:
 *   0x1422d3590 g_1422d3590 stored
 *   0x1423de610 g_1423de610 arg
 * interface:
 *   signature: void sub_1406d02b0()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403adf90_0; /* likely: accessed elsewhere (types.h) */

// 0x1406d02b0 sub_1406d02b0 (77 bytes)
// likely: that there is no result (heuristic)
void sub_1406d02b0(void)
{
    uint64_t local_18;
    uint8_t local_10[16];

    sub_1406c2d40();
    local_18 = (uint64_t)&g_1422d3590;
    sub_1403463a0(&g_1423de610, sub_1403a6150(local_10, u"ControllerLayoutStack", 1), &local_18);
    return;
}
