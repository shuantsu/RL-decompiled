/* sub_1412310e0 @ 0x1412310e0
 * source (likely, from 1 reporter call): crypto\pem\pem_pkey.c:81
 * contains code of (likely; no name: none is this function's alone): pem_read_bio_key_decoder (crypto\pem\pem_pkey.c:81)
 * 807 bytes, 31 blocks, 202 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412310f7 __chkstk
 *   0x14123113b sub_1411e2570
 *   0x141231148 sub_141282f00
 *   0x141231150 BIO_new_ex
 *   0x141231167 sub_1411e30d0
 *   0x14123117d sub_1411e2570
 *   0x14123119c sub_141266870
 *   0x1412311ae sub_1412663e0
 *   0x1412311c3 sub_1411e9000
 *   0x1412311db sub_1411e2570
 *   0x141231223 sub_14122fcb0
 *   0x141231243 sub_14122fdd0
 *   0x141231250 sub_1411e9000
 *   0x14123125b OSSL_DECODER_from_bio
 *   0x141231278 sub_1411e2570
 *   0x141231293 sub_1411e2570
 *   0x1412312aa sub_1411e8c20
 *   0x1412312ca sub_1411e8dd0
 *   0x1412312cf sub_1411e9000
 *   0x1412312db sub_1411e8dd0
 *   0x1412312e8 sub_14124eaf0
 *   0x1412312f6 sub_1411fa4c0
 *   0x141231300 sub_1411f1920
 *   0x141231318 sub_1411f1a40
 *   0x141231327 sub_1411f1b40
 *   0x141231337 sub_1411fa4c0
 *   0x141231347 sub_1411e88f0
 *   0x14123134f sub_14122e240
 *   0x14123136e sub_1411e2570
 *   0x1412313a8 pem_read_bio_key_legacy
 *   0x1412313b5 sub_1411e88f0
 *   0x1412313bc sub_1411e8dd0
 *   0x1412313ce sub_141266370
 *   0x1412313db sub_1411e3050
 *   0x1412313e3 sub_1411e2750
 * structure: 17 ifs, 0 switches, 1 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f63cf0 "PEM"
 *   0x141f860f0 "pem_read_bio_key_decoder"
 *   0x141f86110 "crypto\\pem\\pem_pkey.c"
 * interface:
 *   signature: i64@rax sub_1412310e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2570_0 (likely: the first parameter of 129 functions, structs.tsv)
 */
struct s_1411e2570_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e2ea0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e2750_0; /* likely: accessed elsewhere (types.h) */

struct s_14122e240_0; /* likely: accessed elsewhere (types.h) */

struct s_14124eaf0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411fa4c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412310e0 sub_1412310e0 (807 bytes)
// likely: the result (heuristic)
uint64_t sub_1412310e0(struct s_1411e2570_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    int32_t v1, v7, v8, v9;
    struct s_1411e2750_0 *v2;
    uint64_t v3, v4;
    uint32_t v5;
    struct s_14122e240_0 *v6;
    uint32_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;

    __chkstk();
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    local_30 = 0;
    v1 = (uint32_t)sub_1411e2570(a1, 133, 0, 0) /* likely */;
    local_68 = v1;
    if (v1 > -1) {
        v2 = NULL;
    } else {
        v2 = (struct s_1411e2750_0 *)BIO_new_ex(sub_141282f00());
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
        a1 = (struct s_1411e2570_0 *)sub_1411e30d0(v2, a1);
        local_68 = (uint32_t)sub_1411e2570(a1, 133, 0, 0) /* likely */;
    }
    if ((uint32_t)sub_141266870(&local_58, a3 != 0 ? a3 : (uint64_t)sub_141206760, a4) == 0) {
        v3 = 0;
    } else if ((uint32_t)sub_1412663e0(&local_58) == 0) {
        v3 = 0;
    } else {
        sub_1411e9000();
        local_60 = 0;
        v4 = sub_1411e2570(a1, 133, 0, 0) /* likely */;
        v5 = a7;
        if ((int32_t)v4 < 0) {
            v3 = 0;
        } else {
            v6 = (struct s_14122e240_0 *)sub_14122fcb0(&local_60, "PEM", 0, 0, v5, a5, a6);
            if (v6 == NULL) {
                v3 = 0;
            } else {
                if ((uint32_t)sub_14122fdd0(v6, sub_141266770, &local_58) != 0) {
                    sub_1411e9000();
                    v7 = v4;
                    for (;;) {
                        if ((uint32_t)OSSL_DECODER_from_bio(v6, a1) != 0 && local_60 != 0) break;
                        if ((uint32_t)sub_1411e2570(a1, 2, 0, 0) /* likely */ == 0) {
                            v8 = (uint32_t)sub_1411e2570(a1, 133, 0, 0) /* likely */;
                            if (v8 >= 0 && v8 > v7) {
                                v9 = (uint32_t)sub_1411e8c20();
                                if ((v9 & (v9 < 0 ? (uint32_t)0x7fffffff : 0x7fffff)) == 0x8010c) goto continue_1412312ca;
                            }
                        }
                        sub_1411e88f0();
                        goto L_b21;
                    continue_1412312ca:
                        sub_1411e8dd0();
                        sub_1411e9000();
                        v7 = v8;
                    }
                    sub_1411e8dd0();
                    if ((uint32_t)sub_14124eaf0(local_60, v5) /* likely */ != 0) {
                        if (a2 != NULL) {
                            sub_1411fa4c0(*(uint64_u *)a2);
                            *(uint64_u *)a2 = local_60;
                        }
                    } else {
                        sub_1411fa4c0(local_60);
                        local_60 = 0;
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\pem\\pem_pkey.c", 81, "pem_read_bio_key_decoder");
                        sub_1411f1b40(9, 126, 0) /* likely */;
                    }
                }
            L_b21:
                sub_14122e240(v6);
                v3 = local_60;
                if (v3 != 0) {
                    sub_1411e8dd0();
                    goto L_b27;
                }
            }
        }
        if ((int32_t)sub_1411e2570(a1, 128, local_68, 0) /* likely */ < 0) {
            sub_1411e88f0();
        } else {
            v3 = pem_read_bio_key_legacy(a1, a2, sub_141266770, &local_58, a5, a6, v5);
            if (v3 != 0) {
                sub_1411e8dd0();
                goto L_b27;
            }
            sub_1411e88f0();
        }
    }
L_b27:
    sub_141266370(&local_58);
    if (v2 != NULL) {
        sub_1411e3050(v2);
        sub_1411e2750(v2);
    }
    return v3;
}
