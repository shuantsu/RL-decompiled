/* ossl_decoder_ctx_setup_for_pkey @ 0x141230220
 * name: ossl_decoder_ctx_setup_for_pkey (string, likely)
 * source (likely, from 7 reporter calls): crypto\encode_decode\decoder_pkey.c:192-365
 * name from strings (likely, unique): "ossl_decoder_ctx_setup_for_pkey" in crypto\encode_decode\decoder_pkey.c:337-365
 * 711 bytes, 30 blocks, 179 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14123023a __chkstk
 *   0x141230265 strcmp (import)
 *   0x141230278 strcmp (import)
 *   0x141230299 sub_1411e1a00
 *   0x1412302c4 sub_1411edbf0
 *   0x1412302d6 sub_1411ec470
 *   0x1412302e8 sub_1411ec470
 *   0x141230315 sub_141217930
 *   0x14123031e sub_1411ec540
 *   0x141230336 sub_1411ec790
 *   0x141230349 sub_141217a40
 *   0x141230361 sub_141217a40
 *   0x141230377 sub_141217a70
 *   0x1412303b7 sub_14122e310
 *   0x1412303bf sub_1411ec2e0
 *   0x1412303d5 sub_14122ef60
 *   0x1412303e8 sub_14122eff0
 *   0x1412303f7 sub_14122f050
 *   0x14123040a sub_14122ef90
 *   0x14123041d sub_1411f1920
 *   0x141230435 sub_1411f1a40
 *   0x141230441 sub_1411f1920
 *   0x141230459 sub_1411f1a40
 *   0x14123046a sub_1411f1b40
 *   0x14123047f sub_1411ec580
 *   0x141230495 sub_1411e1720
 *   0x1412304ab sub_1411e1720
 *   0x1412304c0 sub_1411e1720
 *   0x1412304c8 sub_1411ec2e0
 * structure: 21 ifs, 0 switches, 1 loops, 7 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f7aed0 "id-ecPublicKey"
 *   0x141f803b0 "SM2"
 *   0x141f85fd0 "crypto\\encode_decode\\decoder_pkey.c"
 *   0x141f86008 "1.2.840.10045.2.1"
 *   0x141f86020 "ossl_decoder_ctx_setup_for_pkey"
 * interface:
 *   signature: i32@rax ossl_decoder_ctx_setup_for_pkey(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141230220_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141230220_0) == 20, "");

struct s_141230220_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_1411ec580_0 * */
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141230220_32) == 48, "");

struct s_1411ec2e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_141217a40_0; /* likely: accessed elsewhere (types.h) */

// 0x141230220 ossl_decoder_ctx_setup_for_pkey (711 bytes)
// likely: the result (heuristic)
int32_t ossl_decoder_ctx_setup_for_pkey(struct s_141230220_0 *a1, uint64_t a2, void *a3, void *a4, uint64_t a5)
{
    bool v1;
    uint64_t v2, v6, v7, v8, v12, v15;
    struct s_141230220_32 *v3;
    struct s_1411ec2e0_0 *v4;
    void *v5;
    int32_t v9, v14;
    uint32_t v10, v13;
    struct s_141217a40_0 *v11;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[8];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    __chkstk();
    v1 = a3 == NULL;
    if (v1) {
        v2 = 0;
    } else if ((uint32_t)strcmp(a3, "id-ecPublicKey") /* likely */ == 0) {
        v2 = 1;
    } else if ((uint32_t)strcmp(a3, "1.2.840.10045.2.1") /* likely */ != 0) {
        v2 = 0;
    } else {
        v2 = 1;
    }
    v3 = (struct s_141230220_32 *)sub_1411e1a00(48);
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v5 = (void *)a5;
        if (v5 != NULL) {
            v6 = sub_1411edbf0(v5, "crypto\\encode_decode\\decoder_pkey.c", 334) /* likely */;
            v3->f0x8_64 = v6;
            if (v6 == 0) {
                v4 = NULL;
                goto L_b25;
            }
        }
        v7 = sub_1411ec470();
        v3->f0x18_64 = v7;
        if (v7 == 0) {
            v4 = NULL;
        } else {
            v4 = (struct s_1411ec2e0_0 *)sub_1411ec470();
            if (v4 != NULL) {
                v8 = v3->f0x18_64;
                v3->f0x28_64 = a2;
                v3->f0x0_64 = (uint64_t)a4;
                v3->f0x10_32 = a1->f0x10_32;
                sub_141217930(a4, sub_14122ff10, v8);
                v9 = (uint32_t)sub_1411ec540(v3->f0x18_64);
                shadow_0 = v9;
                if (v9 >= 1) {
                    v10 = 0;
                    do {
                        v11 = (struct s_141217a40_0 *)sub_1411ec790(v3->f0x18_64, v10);
                        if (!v1) {
                            if ((uint32_t)sub_141217a40(v11, a3) == 0) {
                                if (v2 == 0) goto continue_b15;
                                if ((uint32_t)sub_141217a40(v11, "SM2") == 0) goto continue_b15;
                            }
                        }
                        if ((uint32_t)sub_141217a70(v11, sub_14122ff60, v4) /* likely */ != 0) goto continue_b15;
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\encode_decode\\decoder_pkey.c", 365, "ossl_decoder_ctx_setup_for_pkey");
                        v12 = 0xc0103;
                        sub_1411f1b40(60, v12, 0) /* likely */;
                        v13 = 0;
                        goto L_b27;
                    continue_b15:
                        v14 = v10 + 1;
                        v10 = v14;
                    } while ((int32_t)v10 < (int32_t)shadow_0);
                    a4 = (void *)shadow_3;
                }
                local_58 = (uint64_t)v4;
                *(uint64_u *)local_48 = 0;
                local_50 = (uint64_t)a1;
                sub_14122e310(a4, sub_14122fdf0, &local_58);
                sub_1411ec2e0(v4);
                if ((*(uint8_t *)&local_48[4] & 1) != 0) {
                    v4 = NULL;
                    v13 = 0;
                    goto L_b27;
                }
                if ((uint32_t)sub_14122ef60(a1) != 0) {
                    if ((uint32_t)sub_14122eff0(a1, sub_14122fff0) == 0) {
                        v4 = NULL;
                        v13 = 0;
                        goto L_b27;
                    }
                    if ((uint32_t)sub_14122f050(a1, v3) == 0) {
                        v4 = NULL;
                        v13 = 0;
                        goto L_b27;
                    }
                    if ((uint32_t)sub_14122ef90(a1, sub_14122ff80) == 0) {
                        v4 = NULL;
                        v13 = 0;
                        goto L_b27;
                    }
                    v3 = NULL;
                }
                v4 = NULL;
                v13 = 1;
                goto L_b27;
            }
        }
    }
L_b25:
    sub_1411f1920();
    sub_1411f1a40("crypto\\encode_decode\\decoder_pkey.c", 337, "ossl_decoder_ctx_setup_for_pkey");
    v15 = 0xc0100;
    sub_1411f1b40(60, v15, 0) /* likely */;
    v13 = 0;
L_b27:
    if (v3 != NULL) {
        sub_1411ec580(v3->f0x18_64, sub_1412179d0);
        sub_1411e1720();
        sub_1411e1720();
        sub_1411e1720();
    }
    sub_1411ec2e0(v4);
    return v13;
}
