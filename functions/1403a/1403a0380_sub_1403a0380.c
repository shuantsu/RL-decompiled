/* sub_1403a0380 @ 0x1403a0380
 * 108 bytes, 3 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ba710
 * calls:
 *   0x1403a03c4 sub_140398300
 *   0x1403a03d0 atexit
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b69124 u"RL"
 *   0x141b69130 u"Win"
 *   0x141b69138 u"%s %s/%s gzip"
 * globals:
 *   0x1422b5188 GPsyonixBuildID read 8
 *   0x1423f1e28 g_1423f1e28 addr|arg
 *   0x1423f1e38 g_1423f1e38 read|write 4
 * interface:
 *   signature: i64@rax sub_1403a0380()  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1403a0380 sub_1403a0380 (108 bytes)
// likely: the result (heuristic)
uint64_t sub_1403a0380(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_1423f1e38;
    if (((uint8_t)v1 & 1) != 0) {
        return (uint64_t)&g_1423f1e28;
    }
    *(uint32_u *)&g_1423f1e38 = v1 | 1;
    sub_140398300(&g_1423f1e28, u"%s %s/%s gzip", u"RL", u"Win", *(uint64_u *)&GPsyonixBuildID) /* likely */;
    atexit(sub_141a02f70);
    return (uint64_t)&g_1423f1e28;
}
