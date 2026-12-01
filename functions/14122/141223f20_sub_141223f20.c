/* sub_141223f20 @ 0x141223f20
 * source (likely, from 5 reporter calls): crypto\conf\conf_ssl.c:49-56
 * 300 bytes, 10 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141223f27 __chkstk
 *   0x141223f76 sub_1411e1720
 *   0x141223fa6 sub_1411e1720
 *   0x141223fc2 sub_1411e1720
 *   0x141223fe7 sub_1411e1720
 *   0x141224026 sub_1411e1720
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f84f40 "crypto\\conf\\conf_ssl.c"
 * globals:
 *   0x14251a3b8 g_14251a3b8 read|write 8
 *   0x14251a3c0 g_14251a3c0 read|write 8
 * interface:
 *   signature: i64@rax sub_141223f20()  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141223f20 sub_141223f20 (300 bytes)
// likely: the result (heuristic)
uint64_t sub_141223f20(void)
{
    void *v1;
    uint64_t v2, v3, v4, v5, v6;

    __chkstk();
    v1 = *(ptr_u *)&g_14251a3b8;
    if (v1 == NULL) {
        return 32;
    }
    if (*(uint64_u *)&g_14251a3c0 != 0) {
        v2 = 0;
        v3 = 0;
        do {
            sub_1411e1720();
            v4 = v2 + (uint64_t)v1 + 16;
            if (*(uint64_u *)v4 == 0) goto continue_b6;
            v5 = 0;
            do {
                sub_1411e1720();
                sub_1411e1720();
                v5 = v5 + 1;
            } while (v5 < *(uint64_u *)v4);
        continue_b6:
            sub_1411e1720();
            v3 = v3 + 1;
            v2 = v2 + 24;
            v1 = *(ptr_u *)&g_14251a3b8;
        } while (v3 < *(uint64_u *)&g_14251a3c0);
    }
    v6 = sub_1411e1720();
    *(uint64_u *)&g_14251a3b8 = 0;
    *(uint64_u *)&g_14251a3c0 = 0;
    return v6;
}
