/* sub_1402d9050 @ 0x1402d9050
 * 241 bytes, 5 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b6ff0
 * calls:
 *   0x1402d90cc sub_1402d5480
 *   0x1402d910b atexit
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423d1b58 g_1423d1b58 addr|arg
 *   0x1423d2078 g_1423d2078 read|write 8
 *   0x1423d2080 g_1423d2080 write 8
 *   0x1423d2088 g_1423d2088 write 8
 *   0x1423d2090 g_1423d2090 write 4
 *   0x1423d2098 g_1423d2098 read|write 4
 * interface:
 *   signature: i64@rax sub_1402d9050()  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1402d9050 sub_1402d9050 (241 bytes)
// likely: the result (heuristic)
uint64_t sub_1402d9050(void)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;

    v1 = *(uint32_u *)&g_1423d2098;
    if (((uint8_t)v1 & 1) != 0) {
        return (uint64_t)&g_1423d1b58;
    }
    *(uint32_u *)&g_1423d2098 = v1 | 1;
    *(uint64_u *)&g_1423d2078 = 0;
    *(uint64_u *)&g_1423d2080 = 0;
    *(uint64_u *)&g_1423d2088 = 0;
    *(uint32_u *)&g_1423d2090 = 0;
    v2 = 41;
    do {
        local_48 = 0;
        local_40 = 0;
        local_38 = 0;
        local_30 = 0;
        v3 = sub_1402d5480(&g_1423d1b58, 1);
        v4 = *(uint64_u *)&g_1423d2078;
        v5 = ((v4 == 0 ? (uint64_t)&g_1423d1b58 : 0) | v4) + ((int64_t)(int32_t)v3 << 5);
        *(uint64_u *)v5 = 0;
        *(uint64_u *)(v5 + 8) = 0;
        *(uint64_u *)(v5 + 16) = 0;
        *(uint64_u *)(v5 + 24) = 0;
        v2 = v2 - 1;
    } while (v2 != 0);
    atexit(sub_141a023f0);
    return (uint64_t)&g_1423d1b58;
}
