/* sub_1403a02e0 @ 0x1403a02e0
 * 148 bytes, 8 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403a02ed sub_140d54180
 *   0x1403a0306 wcslen (import)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b671d0 g_141b671d0 read|addr|indexed 4
 *   0x1422b1470 g_1422b1470 read|addr|arg|indexed 1
 *   0x1423f1e14 g_1423f1e14 read|write 4
 *   0x1423f1e18 g_1423f1e18 read|write 4
 * interface:
 *   signature: i64@rax sub_1403a02e0()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1403a02e0 sub_1403a02e0 (148 bytes)
// likely: the result (heuristic)
uint64_t sub_1403a02e0(void)
{
    uint64_t v1;
    int32_t v2;
    uint32_t v3;
    int64_t v4, v5;

    if (*(uint32_u *)&g_1423f1e14 != 0) {
        return *(uint32_u *)&g_1423f1e18;
    }
    v1 = sub_140d54180();
    if ((uint32_t)v1 == -1) {
        v2 = (uint32_t)wcslen(g_1422b1470) /* likely */ << 1;
        if (v2 < 1) {
            v3 = 0xffffffff;
        } else {
            v4 = 0;
            v3 = 0xffffffff;
            do {
                v5 = v4 + 1;
                v3 = (v3 << 8) ^ *(uint32_u *)(g_141b671d0 + ((*(uint8_t *)(g_1422b1470 + v4) ^ ((uint64_t)v3 >> 24)) << 2));
                v4 = v5;
            } while (v4 < v2);
        }
        v1 = ~v3;
    }
    *(uint32_u *)&g_1423f1e18 = v1;
    *(uint32_u *)&g_1423f1e14 = 1;
    return v1;
}
