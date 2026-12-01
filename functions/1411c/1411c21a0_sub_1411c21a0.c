/* sub_1411c21a0 @ 0x1411c21a0
 * 97 bytes, 4 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411c21a5 __chkstk
 *   0x1411c21c1 sub_14119a830
 *   0x1411c21dd sub_14119a830
 *   0x1411c21f7 sub_14119a830
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142399940 g_142399940 arg
 *   0x142399ad0 g_142399ad0 arg
 *   0x14239cf00 g_14239cf00 arg
 * interface:
 *   signature: i64@rax sub_1411c21a0(i32 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411c21a0 sub_1411c21a0 (97 bytes)
// likely: the result (heuristic)
uint64_t sub_1411c21a0(uint32_t a1)
{
    uint64_t v1;
    uint8_t local_58[24];
    uint32_t local_40;

    __chkstk();
    local_40 = a1;
    v1 = sub_14119a830(local_58, &g_142399940, 5);
    if (v1 == 0) {
        v1 = sub_14119a830(local_58, &g_142399ad0, 167);
        if (v1 == 0) {
            v1 = sub_14119a830(local_58, &g_14239cf00, (uint32_t)(v1 + 2));
        }
    }
    return v1;
}
