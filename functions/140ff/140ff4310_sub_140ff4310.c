/* sub_140ff4310 @ 0x140ff4310
 * 137 bytes, 14 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff4379 sub_140fa5080
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425188fa g_1425188fa read|write 1
 *   0x142518920 g_142518920 read|arg 8
 *   0x142518928 g_142518928 read|write 4
 *   0x14251892c g_14251892c read 4
 * interface:
 *   signature: void sub_140ff4310()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140ff4310 sub_140ff4310 (137 bytes)
// likely: that there is no result (heuristic)
void sub_140ff4310(void)
{
    uint32_t v1, v4, v7, v8;
    void *v2, *v6;
    uint64_t v3, v5;

    if (*(uint8_t *)&g_1425188fa == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_142518928;
    v2 = *(ptr_u *)&g_142518920;
    if (v1 == 0) {
        v3 = v1;
        v4 = v1;
    } else {
        v5 = 0;
        v3 = v1;
        do {
            v6 = v2 + (v5 << 3);
            if (*(uint64_u *)v6 == 0) {
                v3 = (uint32_t)v3 - 1;
                *(uint64_u *)v6 = *(uint64_u *)(v2 + (v3 << 3));
            }
            v7 = (uint32_t)v5 + 1;
            v5 = v7;
        } while (v7 < (uint32_t)v3);
        v4 = *(uint32_u *)&g_142518928;
    }
    if ((uint32_t)v3 >= v4) {
        v8 = *(uint32_u *)&g_14251892c;
        if ((uint32_t)v3 > v8) {
            if ((uint8_t)sub_140fa5080(&g_142518920, (uint32_t)v3 - v8) == 0) {
                *(uint8_t *)&g_1425188fa = 0;
                return;
            }
        }
    }
    *(uint32_u *)&g_142518928 = v3;
    *(uint8_t *)&g_1425188fa = 0;
    return;
}
