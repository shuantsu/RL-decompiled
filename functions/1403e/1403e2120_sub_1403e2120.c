/* sub_1403e2120 @ 0x1403e2120
 * 146 bytes, 11 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403e2147 GetModuleFileNameW (import)
 *   0x1403e2150 wcslen (import)
 *   0x1403e21ac __report_rangecheckfailure
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f290e g_1424f290e addr
 *   0x1424f2910 g_1424f2910 read|write|addr|arg|indexed 2
 *   0x142511830 g_142511830 read 8
 * interface:
 *   signature: i64@rax sub_1403e2120()  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1403e2120 sub_1403e2120 (146 bytes)
// likely: the result (heuristic)
uint64_t sub_1403e2120(void)
{
    uint64_t v1, v6;
    int32_t v2;
    void *v3;
    int64_t v4;
    uint16_t v5;

    if (*(uint16_u *)g_1424f2910 != 0) {
        return (uint64_t)g_1424f2910;
    }
    GetModuleFileNameW(*(uint64_u *)&g_142511830, g_1424f2910, 512) /* likely */;
    v1 = wcslen(g_1424f2910) /* likely */;
    if ((int32_t)v1 >= 1) {
        v2 = (uint32_t)v1 - 1;
        if (v2 < 1) {
            v1 = (uint32_t)v2;
        } else {
            v3 = (void *)&g_1424f290e + ((int64_t)v2 << 1);
            v1 = (uint32_t)v2;
            v4 = v2;
            do {
                v5 = *(uint16_u *)v3;
                if (v5 == 92 || v5 == 47) break;
                v1 = (uint32_t)v1 - 1;
                v4 = v4 - 1;
                v3 = v3 - 2;
            } while (v4 > 0);
        }
    }
    v6 = (int64_t)(int32_t)v1 << 1;
    if (v6 > 1023) {
        __report_rangecheckfailure();
        __trap("bp");
    }
    *(uint16_u *)(g_1424f2910 + v6) = 0;
    return (uint64_t)g_1424f2910;
}
