/* tls_construct_ctos_supported_versions @ 0x1411de110
 * name: tls_construct_ctos_supported_versions (string, likely)
 * source (likely, from 2 reporter calls): ssl\statem\extensions_clnt.c:531
 * name from strings (likely, unique): "tls_construct_ctos_supported_versions" in ssl\statem\extensions_clnt.c:531
 * 373 bytes, 19 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411de120 __chkstk
 *   0x1411de13b sub_1411b18c0
 *   0x1411de146 sub_1411f1920
 *   0x1411de15e sub_1411f1a40
 *   0x1411de196 sub_1412058f0
 *   0x1411de1ab sub_141205b70
 *   0x1411de1c0 sub_141205b70
 *   0x1411de1eb sub_1412058f0
 *   0x1411de1ff sub_1412051a0
 *   0x1411de20b sub_1412051a0
 *   0x1411de229 sub_1411f1920
 *   0x1411de235 sub_1411f1920
 *   0x1411de241 sub_1411f1920
 *   0x1411de259 sub_1411f1a40
 *   0x1411de26e sub_1411a0480
 * structure: 10 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f64228 "ssl\\statem\\extensions_clnt.c"
 *   0x141f64438 "tls_construct_ctos_supported_versions"
 * interface:
 *   signature: i32@rax tls_construct_ctos_supported_versions(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1412051a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411a0480_0; /* likely: accessed elsewhere (types.h) */

// 0x1411de110 tls_construct_ctos_supported_versions (373 bytes)
// likely: the result (heuristic)
int32_t tls_construct_ctos_supported_versions(struct s_1411a0480_0 *a1, struct s_1412051a0_0 *a2)
{
    uint32_t v1, v6;
    uint64_t v2, v3, v4, v8;
    int32_t v5, v7;
    uint32_t local_18;
    uint32_t local_14;

    __chkstk();
    v1 = (uint32_t)sub_1411b18c0(a1, &local_14, &local_18, 0);
    if (v1 == 0) {
        if ((int32_t)local_18 <= 771) {
            return 2;
        }
        if ((uint32_t)sub_1412058f0(a2, 43, 2) == 0) {
            sub_1411f1920();
            v2 = 545;
            sub_1411f1a40("ssl\\statem\\extensions_clnt.c", v2, "tls_construct_ctos_supported_versions");
            v3 = 0xc0103;
        } else {
            if ((uint32_t)sub_141205b70(a2, 2) == 0) {
                sub_1411f1920();
                v4 = 545;
            } else {
                if ((uint32_t)sub_141205b70(a2, 1) != 0) {
                    v5 = local_18;
                    v6 = v5;
                    while ((int32_t)v6 >= (int32_t)local_14) {
                        if ((uint32_t)sub_1412058f0(a2, v6, 2) == 0) {
                            sub_1411f1920();
                            v4 = 551;
                            goto L_b17;
                        }
                        v7 = v6 - 1;
                        v6 = v7;
                    }
                    if ((uint32_t)sub_1412051a0(a2) != 0) {
                        if ((uint32_t)sub_1412051a0(a2) != 0) {
                            return 1;
                        }
                    }
                    sub_1411f1920();
                    v8 = 556;
                    sub_1411f1a40("ssl\\statem\\extensions_clnt.c", v8, "tls_construct_ctos_supported_versions");
                    v3 = 0xc0103;
                    sub_1411a0480(a1, 80, v3, 0);
                    return 0;
                }
                sub_1411f1920();
                v4 = 545;
            }
        L_b17:
            sub_1411f1a40("ssl\\statem\\extensions_clnt.c", v4, "tls_construct_ctos_supported_versions");
            v3 = 0xc0103;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\extensions_clnt.c", 531, "tls_construct_ctos_supported_versions");
        v3 = v1;
    }
    sub_1411a0480(a1, 80, v3, 0);
    return 0;
}
