/* sub_141271ff0 @ 0x141271ff0
 * 188 bytes, 15 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141272005 __chkstk
 *   0x141272076 sub_14122e040
 * structure: 8 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f95be0 g_141f95be0 addr
 *   0x141f95be8 g_141f95be8 read|addr|indexed 4
 *   0x141f96100 g_141f96100 addr
 *   0x141f96108 g_141f96108 read|addr|indexed 4
 * interface:
 *   signature: i32@rax sub_141271ff0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141271ff0 sub_141271ff0 (188 bytes)
// likely: the result (heuristic)
int32_t sub_141271ff0(uint64_t a1)
{
    void *v1, *v3, *v4;
    uint64_t v2, v8;
    uint8_t v5, v6;
    uint32_t v7;

    __chkstk();
    if (a1 == 0) {
        return 0;
    }
    v1 = (void *)&g_141f96100;
    v2 = 0;
    for (;;) {
        v3 = *(ptr_u *)v1;
        v4 = v3;
        do {
            v5 = *(uint8_t *)v4;
            v6 = *(uint8_t *)(v4 + (a1 - (uint64_t)v3));
            if (v5 != v6) break;
            v4 = v4 + 1;
        } while (v6 != 0);
        if (v5 == v6) {
            v7 = *(uint32_u *)(g_141f96108 + (v2 << 4));
            if (v7 == 0) break;
            return v7;
        }
        v2 = v2 + 1;
        if (v2 >= 15) break;
        v1 = v1 + 16;
    }
    v8 = 0;
    for (;;) {
        if ((uint32_t)sub_14122e040() == 0) break;
        v8 = v8 + 1;
        if (v8 >= 82) {
            return 0;
        }
    }
    return *(uint32_u *)(g_141f95be8 + (v8 << 4));
}
