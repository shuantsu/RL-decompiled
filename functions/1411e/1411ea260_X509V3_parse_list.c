/* X509V3_parse_list @ 0x1411ea260
 * name: X509V3_parse_list (string, likely)
 * source (likely, from 9 reporter calls): crypto\x509\v3_utl.c:322-400
 * name from strings (likely, unique): "X509V3_parse_list" in crypto\x509\v3_utl.c:324-389
 * 839 bytes, 39 blocks, 208 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ea279 __chkstk
 *   0x1411ea295 sub_1411edbf0
 *   0x1411ea2a2 sub_1411f1920
 *   0x1411ea2ba sub_1411f1a40
 *   0x1411ea2ca sub_1411f1b40
 *   0x1411ea327 sub_1411ebc30
 *   0x1411ea365 sub_1411ebcf0
 *   0x1411ea38c sub_1411ebc30
 *   0x1411ea3ae sub_1411ebc30
 *   0x1411ea3d0 sub_1411ebcf0
 *   0x1411ea3ef sub_1411ebc30
 *   0x1411ea40a sub_1411f1920
 *   0x1411ea422 sub_1411f1a40
 *   0x1411ea431 sub_1411f1b40
 *   0x1411ea43b sub_1411f1920
 *   0x1411ea453 sub_1411f1a40
 *   0x1411ea462 sub_1411f1b40
 *   0x1411ea46c sub_1411f1920
 *   0x1411ea484 sub_1411f1a40
 *   0x1411ea493 sub_1411f1b40
 *   0x1411ea49d sub_1411f1920
 *   0x1411ea4b5 sub_1411f1a40
 *   0x1411ea4c4 sub_1411f1b40
 *   0x1411ea4f8 sub_1411ebcf0
 *   0x1411ea511 sub_1411e1720
 *   0x1411ea539 sub_1411f1920
 *   0x1411ea551 sub_1411f1a40
 *   0x1411ea560 sub_1411f1b40
 *   0x1411ea571 sub_1411ebcf0
 *   0x1411ea58a sub_1411e1720
 *   0x1411ea59b sub_1411ec580
 * structure: 24 ifs, 0 switches, 3 loops, 5 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f659d8 "crypto\\x509\\v3_utl.c"
 *   0x141f65ad8 "X509V3_parse_list"
 * interface:
 *   signature: i64@rax X509V3_parse_list(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411ec580_0; /* likely: accessed elsewhere (types.h) */

// 0x1411ea260 X509V3_parse_list (839 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *X509V3_parse_list(void *a1)
{
    void *v1, *v5, *v6, *v7, *v9, *v11, *v13;
    uint8_t v2, v3, v10;
    uint64_t v4;
    uint32_t v8, v12, v14;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    __chkstk();
    shadow_1 = 0;
    v1 = (void *)sub_1411edbf0(a1, "crypto\\x509\\v3_utl.c", 322) /* likely */;
    if (v1 != NULL) {
        v2 = *(uint8_t *)v1;
        v3 = v2;
        v4 = 1;
        v5 = v1;
        v6 = NULL;
        while (v3 != 0) {
            if (v3 == 13 || v3 == 10) break;
            if ((uint32_t)v4 == 1) {
                if (v3 != 58) {
                    if (v3 != 44) goto continue_b22;
                    *(uint8_t *)v5 = 0;
                    v6 = (void *)sub_1411ebc30(v1);
                    if (v6 == NULL) {
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\x509\\v3_utl.c", 349, "X509V3_parse_list");
                        sub_1411f1b40(34, 108, 0) /* likely */;
                        goto L_b38;
                    }
                    if ((uint32_t)sub_1411ebcf0(v6, 0, 0, &shadow_1) == 0) goto L_b38;
                    v1 = v5 + 1;
                } else {
                    *(uint8_t *)v5 = 0;
                    v6 = (void *)sub_1411ebc30(v1);
                    if (v6 == NULL) {
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\x509\\v3_utl.c", 340, "X509V3_parse_list");
                        sub_1411f1b40(34, 108, 0) /* likely */;
                        goto L_b38;
                    }
                    v4 = 2;
                    v1 = v5 + 1;
                }
            } else {
                if ((uint32_t)v4 != 2 || v3 != 44) goto continue_b22;
                *(uint8_t *)v5 = 0;
                v7 = (void *)sub_1411ebc30(v1);
                if (v7 == NULL) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\x509\\v3_utl.c", 364, "X509V3_parse_list");
                    sub_1411f1b40(34, 109, 0) /* likely */;
                    goto L_b38;
                }
                v8 = 0;
                v9 = v7;
                while (*(uint8_t *)v9 != 0) {
                    if (v8 > 0x7fffffff) break;
                    v9 = v9 + 1;
                    v8 = v8 + 1;
                }
                if ((uint32_t)sub_1411ebcf0(v6, v7, v8 & 0x7fffffff, &shadow_1) == 0) goto L_b38;
                v4 = (uint32_t)v4 - 1;
                v1 = v5 + 1;
                v6 = NULL;
            }
        continue_b22:
            v5 = v5 + 1;
            v10 = *(uint8_t *)v5;
            v3 = v10;
        }
        v11 = (void *)sub_1411ebc30(v1);
        if ((uint32_t)v4 != 2) {
            if (v11 != NULL) {
                if ((uint32_t)sub_1411ebcf0(v11, 0, 0, &shadow_1) != 0) {
                    sub_1411e1720();
                    return (void *)shadow_1;
                }
            } else {
                sub_1411f1920();
                sub_1411f1a40("crypto\\x509\\v3_utl.c", 389, "X509V3_parse_list");
                sub_1411f1b40(34, 108, 0) /* likely */;
            }
        } else if (v11 != NULL) {
            v12 = 0;
            v13 = v11;
            while (*(uint8_t *)v13 != 0) {
                if (v12 > 0x7fffffff) break;
                v13 = v13 + 1;
                v12 = v12 + 1;
            }
            if ((uint32_t)sub_1411ebcf0(v6, v11, v12 & 0x7fffffff, &shadow_1) != 0) {
                sub_1411e1720();
                return (void *)shadow_1;
            }
        } else {
            sub_1411f1920();
            sub_1411f1a40("crypto\\x509\\v3_utl.c", 380, "X509V3_parse_list");
            v14 = v4 + 107;
            sub_1411f1b40(v14 - 75, v14, 0) /* likely */;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\x509\\v3_utl.c", 324, "X509V3_parse_list");
        sub_1411f1b40(34, 0xc0100, 0) /* likely */;
    }
L_b38:
    sub_1411e1720();
    sub_1411ec580(shadow_1, sub_1411e9f20);
    return NULL;
}
