/* ossl_hexstr2buf_sep @ 0x1411edf50
 * name: ossl_hexstr2buf_sep (string, likely)
 * source (likely, from 4 reporter calls): crypto\o_str.c:192-209
 * name from strings (likely, unique): "ossl_hexstr2buf_sep" in crypto\o_str.c:192-197
 * 323 bytes, 16 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411edf60 __chkstk
 *   0x1411edf95 sub_1411f1920
 *   0x1411edfad sub_1411f1a40
 *   0x1411edfbc sub_1411f1b40
 *   0x1411edfeb sub_1411e16d0
 *   0x1411edff8 sub_1411f1920
 *   0x1411ee010 sub_1411f1a40
 *   0x1411ee020 sub_1411f1b40
 *   0x1411ee04e hexstr2buf_sep
 *   0x1411ee077 sub_1411e1720
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f65c68 "crypto\\o_str.c"
 *   0x141f65c88 "ossl_hexstr2buf_sep"
 * interface:
 *   signature: i64@rax ossl_hexstr2buf_sep(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411edf50 ossl_hexstr2buf_sep (323 bytes)
// likely: the result (heuristic)
uint64_t ossl_hexstr2buf_sep(void *a1, void *a2)
{
    uint8_t v1;
    uint32_t v2, v4;
    void *v3, *v6;
    uint64_t v5;
    bool v7;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    __chkstk();
    v1 = *(uint8_t *)a1;
    v2 = 0;
    for (v3 = (uint64_t)a1; v1 != 0; v3 = (uint64_t)v3 + 1, v1 = *(uint8_t *)v3, v2 = v2 + 1) {
        if (v2 > 0x7fffffff) break;
    }
    v4 = v2 & 0x7fffffff;
    if (v4 <= 1) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\o_str.c", 192, "ossl_hexstr2buf_sep");
        sub_1411f1b40(15, 121, 0) /* likely */;
        return 0;
    }
    v5 = (uint64_t)v4 >> 1;
    v6 = (void *)sub_1411e16d0(v5);
    if (v6 != NULL) {
        v7 = a2 == NULL;
        if (!v7) {
            *(uint32_u *)a2 = 0;
        }
        *(uint64_u *)shadow_0 = 0;
        if ((uint32_t)hexstr2buf_sep(v6, v5, shadow_0, a1, 58) != 0) {
            if (!v7) {
                *(uint32_u *)a2 = *(uint32_u *)shadow_0;
            }
            return (uint64_t)v6;
        }
        sub_1411e1720();
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\o_str.c", 197, "ossl_hexstr2buf_sep");
        sub_1411f1b40((uint32_t)((uint64_t)v6 + 15), 0xc0100, 0) /* likely */;
    }
    return 0;
}
