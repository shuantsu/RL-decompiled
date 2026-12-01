/* rsa_set_ctx_params @ 0x1413239e0
 * name: rsa_set_ctx_params (string, likely)
 * source (likely, from 7 reporter calls): providers\implementations\signature\rsa_sig.c:1255-1341
 * name from strings (likely, unique): "rsa_set_ctx_params" in providers\implementations\signature\rsa_sig.c:1255-1341
 * 1625 bytes, 88 blocks, 391 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413239ff __chkstk
 *   0x141323a54 memset (import)
 *   0x141323a90 memset (import)
 *   0x141323aca sub_141215d50
 *   0x141323ae1 sub_141215d50
 *   0x141323aff sub_141215c30
 *   0x141323b28 sub_141215c30
 *   0x141323b3f sub_141215d50
 *   0x141323be4 sub_141215650
 *   0x141323c48 sub_14121dc20
 *   0x141323c51 sub_1411f1920
 *   0x141323c74 sub_1411f1a40
 *   0x141323c90 sub_141215d50
 *   0x141323ca5 sub_1411f1920
 *   0x141323cbd sub_1411f1a40
 *   0x141323d71 atoi (import)
 *   0x141323d85 sub_141215650
 *   0x141323d97 sub_1411f1920
 *   0x141323daf sub_1411f1a40
 *   0x141323dc1 sub_1411f1b40
 *   0x141323dd2 __security_check_cookie
 *   0x141323e20 sub_1411f1920
 *   0x141323e38 sub_1411f1a40
 *   0x141323e5b sub_1411f1b40
 *   0x141323e69 sub_1411f3b90
 *   0x141323e76 sub_1411f1920
 *   0x141323e8e sub_1411f1a40
 *   0x141323e97 sub_1411f3b90
 *   0x141323eb6 sub_1411f1b40
 *   0x141323ec6 sub_1411f1920
 *   0x141323ede sub_1411f1a40
 *   0x141323ef9 sub_141215d50
 *   0x141323f14 sub_141215d50
 *   0x141323f33 sub_141215c30
 *   0x141323f5f sub_141215c30
 *   0x141323f75 sub_1411f1920
 *   0x141323f8d sub_1411f1a40
 *   0x141323fec rsa_setup_mgf1_md
 *   0x14132400b rsa_setup_md
 *   0x141324022 rsa_check_padding
 * structure: 52 ifs, 0 switches, 5 loops, 9 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f591fc "SHA1"
 *   0x141f5a29c "digest"
 *   0x141f5aa10 "properties"
 *   0x141f63cd4 "auto"
 *   0x141f84af0 "mgf1-properties"
 *   0x141f84b00 "mgf1-digest"
 *   0x141f84b70 "saltlen"
 *   0x141f88d14 "max"
 *   0x141f8cc58 "pad-mode"
 *   0x141ff3980 "providers\\implementations\\signature\\rsa_sig.c"
 *   0x141ff3d80 "OAEP padding not allowed for signing / verifying"
 *   0x141ff3db8 "PSS padding only allowed for sign and verify operations"
 *   0x141ff3df0 "PKCS#1 padding not allowed with RSA-PSS"
 *   0x141ff3e18 "No padding not allowed with RSA-PSS"
 *   0x141ff3e40 "X.931 padding not allowed with RSA-PSS"
 *   0x141ff3e68 "rsa_set_ctx_params"
 *   (4 more)
 * globals:
 *   0x14239f730 g_14239f730 read|addr|indexed 4
 *   0x14239f738 g_14239f738 read|addr|indexed 8
 * interface:
 *   signature: i32@rax rsa_set_ctx_params(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413239e0_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_1413239e0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64; /* struct s_14121dc20_0 * */
            uint8_t f0x18_8;
            uint8_t _pad_0x19[7];
            uint64_t f0x20_64; /* struct s_1411f3b90_0 * */
            uint8_t _pad_0x28[8];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[52];
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[68];
            uint32_t f0xb0_32;
            uint32_t f0xb4_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint32_t f0x18_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413239e0_0) == 184, "");

struct s_141215c30_0; /* likely: accessed elsewhere (types.h) */

struct s_1413239e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413239e0_32) == 24, "");

struct s_14121dc20_0; /* likely: accessed elsewhere (types.h) */

struct s_1413239e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413239e0_33) == 24, "");

struct s_1411f3b90_0; /* likely: accessed elsewhere (types.h) */

// 0x1413239e0 rsa_set_ctx_params (1625 bytes)
// likely: the result (heuristic)
int32_t rsa_set_ctx_params(struct s_1413239e0_0 *a1, void *a2)
{
    struct s_141215c30_0 *v1;
    struct s_141215c30_0 *v2;
    struct s_1413239e0_32 *v3;
    uint32_t v4, v13, v14, v18, v26, v28, v30;
    void *v5, *v10, *v20, *v33;
    uint64_t v6, v7, v9, v15, v16, v19, v21, v22, v23, v25, v31, v32;
    int32_t v8, v24;
    uint8_t v11, v12;
    struct s_1413239e0_33 *v17;
    struct s_141215c30_0 *v27;
    struct s_141215c30_0 *v29;
    uint32_t local_2d8;
    uint32_t local_2d4;
    uint64_t local_2d0;
    uint64_t local_2c8;
    uint64_t local_2c0;
    uint64_t local_2b8;
    uint64_t local_2b0;
    uint64_t local_2a8;
    uint64_t local_2a0;
    uint64_t local_298;
    uint64_t local_290;
    uint64_t local_288;
    uint16_t local_280;
    uint64_t local_278;
    uint64_t local_270;
    uint64_t local_268;
    uint64_t local_260;
    uint64_t local_258;
    uint64_t local_250;
    uint16_t local_248;
    uint8_t local_238[256];
    uint8_t local_138[256];

    __chkstk();
    local_2b0 = 0;
    local_2a8 = 0;
    local_2a0 = 0;
    local_298 = 0;
    local_290 = 0;
    local_288 = 0;
    local_280 = 0;
    local_2d0 = 0;
    memset(local_238, 0, 256) /* likely */;
    local_2b8 = 0;
    local_278 = 0;
    local_270 = 0;
    local_268 = 0;
    local_260 = 0;
    local_258 = 0;
    local_250 = 0;
    local_248 = 0;
    local_2c8 = 0;
    memset(local_138, 0, 256) /* likely */;
    local_2c0 = 0;
    if (a1 == NULL) {
        return 0;
    }
    if (a2 == NULL) {
        return 1;
    }
    local_2d8 = a1->f0x68_32;
    local_2d4 = a1->f0xb0_32;
    v1 = (struct s_141215c30_0 *)sub_141215d50(a2, "digest");
    if (v1 != NULL) {
        v2 = (struct s_141215c30_0 *)sub_141215d50(a2, "properties");
        local_2d0 = (uint64_t)&local_2b0;
        if ((uint32_t)sub_141215c30(v1, &local_2d0, 50) == 0) {
            return 0;
        }
        if (v2 != NULL) {
            local_2b8 = (uint64_t)local_238;
            if ((uint32_t)sub_141215c30(v2, &local_2b8, 256) == 0) {
                return 0;
            }
        }
    }
    v3 = (struct s_1413239e0_32 *)sub_141215d50(a2, "pad-mode");
    if (v3 != NULL) {
        v4 = v3->f0x8_32;
        if (v4 == 1) {
            if ((uint32_t)sub_141215650(v3, &local_2d8) == 0) {
                return 0;
            }
        } else {
            if (v4 != 4) {
                return 0;
            }
            v5 = (void *)v3->f0x10_64;
            if (v5 == NULL) {
                return 0;
            }
            if (*(uint32_u *)g_14239f730 != 0) {
                v6 = 0;
                v7 = 0;
                v8 = 0;
                do {
                    v9 = *(uint64_u *)(g_14239f738 + v6) - (uint64_t)v5;
                    v10 = v5;
                    do {
                        v11 = *(uint8_t *)v10;
                        v12 = *(uint8_t *)(v10 + v9);
                        if (v11 != v12) break;
                        v10 = v10 + 1;
                    } while (v12 != 0);
                    if (v11 == v12) {
                        v13 = *(uint32_u *)(g_14239f730 + ((int64_t)v8 << 4));
                        local_2d8 = v13;
                        v14 = v13;
                        goto L_b21;
                    }
                    v7 = v7 + 1;
                    v6 = v7 << 4;
                    v8 = v8 + 1;
                } while (*(uint32_u *)(g_14239f730 + v6) != 0);
            }
        }
        v14 = local_2d8;
    L_b21:
        if (v14 == 1) {
            v15 = (uint64_t)"PKCS#1 padding not allowed with RSA-PSS";
        } else if (v14 == 3) {
            v15 = (uint64_t)"No padding not allowed with RSA-PSS";
        } else {
            if (v14 == 4) {
                v15 = (uint64_t)"OAEP padding not allowed for signing / verifying";
                goto L_b33;
            }
            if (v14 != 5) {
                if (v14 != 6) {
                    v15 = 0;
                    goto L_b33;
                }
                if ((a1->f0x18_8 & 0x30) != 0) goto L_b34;
                v15 = (uint64_t)"PSS padding only allowed for sign and verify operations";
                goto L_b33;
            }
            v15 = (uint64_t)"X.931 padding not allowed with RSA-PSS";
        }
        if ((uint32_t)sub_14121dc20(a1->f0x10_64, 0xf000) == 0) goto L_b34;
    L_b33:
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\signature\\rsa_sig.c", v15 != 0 ? (uint32_t)1245 : 1243, "rsa_set_ctx_params");
        v16 = 165;
        sub_1411f1b40(57, v16, v15) /* likely */;
        return 0;
    }
L_b34:
    v17 = (struct s_1413239e0_33 *)sub_141215d50(a2, "saltlen");
    if (v17 != NULL) {
        if (local_2d8 != 6) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\signature\\rsa_sig.c", 1255, "rsa_set_ctx_params");
            v16 = 136;
            v15 = (uint64_t)"PSS saltlen can only be specified if PSS padding has been specified first";
            sub_1411f1b40(57, v16, v15) /* likely */;
            return 0;
        }
        v18 = v17->f0x8_32;
        if (v18 == 1) {
            if ((uint32_t)sub_141215650(v17, &local_2d4) == 0) {
                return 0;
            }
            v19 = local_2d4;
        } else {
            if (v18 != 4) {
                return 0;
            }
            v20 = (void *)v17->f0x10_64;
            v21 = 0;
            for (;;) {
                if (*(uint8_t *)(v20 + v21) != *(uint8_t *)("digest" + v21)) break;
                if (v21 == 6) {
                    local_2d4 = 0xffffffff;
                    v19 = 0xffffffff;
                    goto L_b54;
                }
                v21 = v21 + 1;
            }
            v22 = 0;
            for (;;) {
                if (*(uint8_t *)(v20 + v22) != *(uint8_t *)("max" + v22)) break;
                if (v22 == 3) {
                    local_2d4 = 0xfffffffd;
                    v19 = 0xfffffffd;
                    goto L_b54;
                }
                v22 = v22 + 1;
            }
            v23 = 0;
            for (;;) {
                if (*(uint8_t *)(v20 + v23) != *(uint8_t *)("auto" + v23)) break;
                if (v23 == 4) {
                    local_2d4 = 0xfffffffe;
                    v19 = 0xfffffffe;
                    goto L_b54;
                }
                v23 = v23 + 1;
            }
            v19 = atoi(v20, v20, "max") /* likely */;
            local_2d4 = v19;
        }
    L_b54:
        if ((int32_t)v19 <= -4) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\signature\\rsa_sig.c", 1286, "rsa_set_ctx_params");
            v15 = 0;
            v16 = 112;
            sub_1411f1b40(57, v16, v15) /* likely */;
            return 0;
        }
        v24 = a1->f0xb4_32;
        if (v24 != -1) {
            if ((uint32_t)v19 == -2) {
                if (a1->f0x18_32 == 32) {
                    sub_1411f1920();
                    sub_1411f1a40("providers\\implementations\\signature\\rsa_sig.c", 1294, "rsa_set_ctx_params");
                    v15 = (uint64_t)"Cannot use autodetected salt length";
                    v16 = 112;
                    sub_1411f1b40(57, v16, v15) /* likely */;
                    return 0;
                }
            } else if ((uint32_t)v19 == -1) {
                v25 = sub_1411f3b90(a1->f0x20_64);
                if ((int32_t)a1->f0xb4_32 > (int32_t)v25) {
                    sub_1411f1920();
                    sub_1411f1a40("providers\\implementations\\signature\\rsa_sig.c", 1301, "rsa_set_ctx_params");
                    v26 = (uint32_t)sub_1411f3b90(a1->f0x20_64);
                    sub_1411f1b40(57, 172, "Should be more than %d, but would be set to match digest size (%d)", a1->f0xb4_32, v26) /* likely */;
                    return 0;
                }
            } else if ((int32_t)v19 >= 0 && (int32_t)v19 < v24) {
                sub_1411f1920();
                sub_1411f1a40("providers\\implementations\\signature\\rsa_sig.c", 1312, "rsa_set_ctx_params");
                sub_1411f1b40(57, 172, "Should be more than %d, but would be set to %d", a1->f0xb4_32, local_2d4) /* likely */;
                return 0;
            }
        }
    }
    v27 = (struct s_141215c30_0 *)sub_141215d50(a2, "mgf1-digest");
    if (v27 == NULL) {
        v28 = local_2d8;
    } else {
        v29 = (struct s_141215c30_0 *)sub_141215d50(a2, "mgf1-properties");
        local_2c8 = (uint64_t)&local_278;
        if ((uint32_t)sub_141215c30(v27, &local_2c8, 50) == 0) {
            return 0;
        }
        if (v29 != NULL) {
            local_2c0 = (uint64_t)local_138;
            if ((uint32_t)sub_141215c30(v29, &local_2c0, 256) == 0) {
                return 0;
            }
        }
        v30 = local_2d8;
        if (v30 != 6) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\signature\\rsa_sig.c", 1341, "rsa_set_ctx_params");
            v16 = 167;
            v15 = 0;
            sub_1411f1b40(57, v16, v15) /* likely */;
            return 0;
        }
        v28 = v30;
    }
    v31 = a1->f0x20_64;
    v32 = local_2d0;
    a1->f0xb0_32 = local_2d4;
    a1->f0x68_32 = v28;
    if (v31 == 0 && v32 == 0) {
        v32 = v28 != 6 ? v32 : (uint64_t)"SHA1";
        local_2d0 = v32;
    }
    v33 = (void *)local_2c8;
    if (v33 != NULL) {
        if ((uint32_t)rsa_setup_mgf1_md(a1, v33, local_2c0) == 0) {
            return 0;
        }
        v32 = local_2d0;
    }
    if (v32 == 0) {
        if ((uint32_t)rsa_check_padding(a1, 0, 0, a1->f0x30_32) == 0) {
            return 0;
        }
    } else if ((uint32_t)rsa_setup_md(a1, v32, local_2b8) == 0) {
        return 0;
    }
    return 1;
}
