/* sub_1411c2120 @ 0x1411c2120
 * 117 bytes, 4 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411c2125 __chkstk
 *   0x1411c2155 sub_14119a830
 *   0x1411c2171 sub_14119a830
 *   0x1411c218b sub_14119a830
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142399940 g_142399940 arg
 *   0x142399ad0 g_142399ad0 arg
 *   0x14239cf00 g_14239cf00 arg
 * interface:
 *   signature: void sub_1411c2120(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411c2120 sub_1411c2120 (117 bytes)
// likely: that there is no result (heuristic)
void sub_1411c2120(void *a1)
{
    uint64_t v1;
    uint8_t local_58[24];
    uint32_t local_40;

    __chkstk();
    local_40 = (((uint32_t)*(uint8_t *)a1 | 0x30000) << 8) | *(uint8_t *)(a1 + 1);
    if (sub_14119a830(local_58, &g_142399940, 5) == 0) {
        v1 = sub_14119a830(local_58, &g_142399ad0, 167);
        if (v1 == 0) {
            sub_14119a830(local_58, &g_14239cf00, (uint32_t)(v1 + 2));
        }
    }
    return;
}
