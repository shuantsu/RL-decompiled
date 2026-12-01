/* pkey_rsa_ctrl_str @ 0x14126a790
 * name: pkey_rsa_ctrl_str (string, likely)
 * source (likely, from 3 reporter calls): crypto\rsa\rsa_pmeth.c:620-718
 * name from strings (likely, unique): "pkey_rsa_ctrl_str" in crypto\rsa\rsa_pmeth.c:620-639
 * 1427 bytes, 67 blocks, 367 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14126a7a0 __chkstk
 *   0x14126a7b6 sub_1411f1920
 *   0x14126a7ce sub_1411f1a40
 *   0x14126a7de sub_1411f1b40
 *   0x14126a7ff strcmp (import)
 *   0x14126a990 sub_1411f1920
 *   0x14126a9a8 sub_1411f1a40
 *   0x14126a9b6 sub_1411f1b40
 *   0x14126a9da strcmp (import)
 *   0x14126aab4 atoi (import)
 *   0x14126aadd strcmp (import)
 *   0x14126aae9 atoi (import)
 *   0x14126ab12 strcmp (import)
 *   0x14126ab2a sub_141244630
 *   0x14126ab3f sub_14121d120
 *   0x14126ab4b sub_141214310
 *   0x14126ab6c strcmp (import)
 *   0x14126ab78 atoi (import)
 *   0x14126aba1 strcmp (import)
 *   0x14126abe9 strcmp (import)
 *   0x14126ac1f strcmp (import)
 *   0x14126ac53 strcmp (import)
 *   0x14126ac5f atoi (import)
 *   0x14126ac88 strcmp (import)
 *   0x14126acc0 strcmp (import)
 *   0x14126acd5 ossl_hexstr2buf_sep
 *   0x14126acf1 sub_14121cff0
 *   0x14126ad0c sub_1411e1720
 * tail calls:
 *   sub_14121d450
 *   sub_14121d450
 *   sub_14121d450
 *   sub_14121d450
 *   sub_14121d450
 *   sub_14121d450
 *   sub_14121d5b0
 *   sub_14121d5b0
 *   sub_14121d5b0
 *   sub_14121d5b0
 *   sub_14121d1b0
 *   sub_14121d2d0
 *   sub_141218d20
 *   sub_141218d20
 *   sub_141218d20
 *   sub_14121d4b0
 *   sub_141218d20
 * structure: 34 ifs, 0 switches, 9 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5a29c "digest"
 *   0x141f63cd4 "auto"
 *   0x141f7994c "pkcs1"
 *   0x141f7b1c0 "pss"
 *   0x141f88d14 "max"
 *   0x141f8ca80 "none"
 *   0x141f8ca88 "oaep"
 *   0x141f8ca90 "oeap"
 *   0x141f8ca98 "x931"
 *   0x141f8cc40 "rsa_padding_mode"
 *   0x141f8cc68 "rsa_mgf1_md"
 *   0x141f8cc78 "rsa_pss_saltlen"
 *   0x141f8cc88 "rsa_oaep_md"
 *   0x141f8cc98 "rsa_oaep_label"
 *   0x141f8cca8 "rsa_pss_keygen_md"
 *   0x141f8ccc0 "rsa_pss_keygen_mgf1_md"
 *   (6 more)
 * interface:
 *   signature: i64@rax pkey_rsa_ctrl_str(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f3dd0_0 (likely: the first parameter of 89 functions, structs.tsv)
 */
struct s_14126a790_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126a790_0) == 128, "");

struct s_141214250_0; /* likely: accessed elsewhere (types.h) */

struct s_141214310_0; /* likely: accessed elsewhere (types.h) */

// 0x14126a790 pkey_rsa_ctrl_str (1427 bytes)
// likely: the result (heuristic)
uint64_t pkey_rsa_ctrl_str(struct s_14126a790_0 *a1, uint64_t a2, void *a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16;
    int32_t v9;
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    __chkstk();
    if (a3 != NULL) {
        if ((uint32_t)strcmp(a2, "rsa_padding_mode") /* likely */ != 0) {
            if ((uint32_t)strcmp(a2, "rsa_pss_saltlen") /* likely */ == 0) {
                v1 = 0;
                for (;;) {
                    if (*(uint8_t *)(a3 + v1) != *(uint8_t *)("digest" + v1)) break;
                    if (v1 == 6) {
                        return sub_14121d5b0(a1, 0xffffffff);
                    }
                    v1 = v1 + 1;
                }
                v2 = 0;
                for (;;) {
                    if (*(uint8_t *)(a3 + v2) != *(uint8_t *)("max" + v2)) break;
                    if (v2 == 3) {
                        return sub_14121d5b0(a1, 0xfffffffd);
                    }
                    v2 = v2 + 1;
                }
                v3 = 0;
                for (;;) {
                    if (*(uint8_t *)(a3 + v3) != *(uint8_t *)("auto" + v3)) break;
                    if (v3 == 4) {
                        return sub_14121d5b0(a1, 0xfffffffe);
                    }
                    v3 = v3 + 1;
                }
                v4 = atoi(a3, "auto", "max") /* likely */;
                return sub_14121d5b0(a1, (uint32_t)v4);
            }
            if ((uint32_t)strcmp(a2, "rsa_keygen_bits") /* likely */ == 0) {
                return sub_14121d1b0(a1, (uint32_t)atoi(a3) /* likely */);
            }
            if ((uint32_t)strcmp(a2, "rsa_keygen_pubexp") /* likely */ == 0) {
                *(uint64_u *)shadow_2 = 0;
                if ((uint32_t)sub_141244630(shadow_2, a3) == 0) {
                    return 0;
                }
                v5 = sub_14121d120(a1, *(uint64_u *)shadow_2);
                sub_141214310(*(uint64_u *)shadow_2);
                return (uint32_t)v5;
            }
            if ((uint32_t)strcmp(a2, "rsa_keygen_primes") /* likely */ == 0) {
                return sub_14121d2d0(a1, (uint32_t)atoi(a3) /* likely */);
            }
            if ((uint32_t)strcmp(a2, "rsa_mgf1_md") /* likely */ == 0) {
                return sub_141218d20(a1, 2032, 4101, a3);
            }
            if (*(uint32_u *)a1->f0x78_64 == 912) {
                v6 = strcmp(a2, "rsa_pss_keygen_mgf1_md") /* likely */;
                if ((uint32_t)v6 == 0) {
                    return sub_141218d20(a1, (uint32_t)(v6 + 4), 4101, a3);
                }
                v7 = strcmp(a2, "rsa_pss_keygen_md") /* likely */;
                if ((uint32_t)v7 == 0) {
                    return sub_141218d20(a1, (uint32_t)(v7 + 4), (uint32_t)(v7 + 1), a3);
                }
                if ((uint32_t)strcmp(a2, "rsa_pss_keygen_saltlen") /* likely */ == 0) {
                    return sub_14121d4b0(a1, (uint32_t)atoi(a3) /* likely */);
                }
            }
            if ((uint32_t)strcmp(a2, "rsa_oaep_md") /* likely */ == 0) {
                return sub_141218d20(a1, 1536, 4105, a3);
            }
            if ((uint32_t)strcmp(a2, "rsa_oaep_label") /* likely */ != 0) {
                return 0xfffffffe;
            }
            v8 = ossl_hexstr2buf_sep(a3, shadow_2);
            if (v8 == 0) {
                return 0;
            }
            v9 = (uint32_t)sub_14121cff0(a1, v8, *(uint32_u *)shadow_2);
            if (v9 <= 0) {
                sub_1411e1720();
            }
            return (uint32_t)v9;
        }
        v10 = 0;
        for (;;) {
            if (*(uint8_t *)(a3 + v10) != *(uint8_t *)("pkcs1" + v10)) break;
            if (v10 == 5) {
                return sub_14121d450(a1, 1);
            }
            v10 = v10 + 1;
        }
        v11 = 0;
        for (;;) {
            if (*(uint8_t *)(a3 + v11) != *(uint8_t *)("none" + v11)) break;
            if (v11 == 4) {
                return sub_14121d450(a1, 3);
            }
            v11 = v11 + 1;
        }
        v12 = 0;
        for (;;) {
            if (*(uint8_t *)(a3 + v12) != *(uint8_t *)("oeap" + v12)) break;
            if (v12 == 4) {
                return sub_14121d450(a1, 4);
            }
            v12 = v12 + 1;
        }
        v13 = 0;
        for (;;) {
            if (*(uint8_t *)(a3 + v13) != *(uint8_t *)("oaep" + v13)) break;
            if (v13 == 4) {
                return sub_14121d450(a1, 4);
            }
            v13 = v13 + 1;
        }
        v14 = 0;
        for (;;) {
            v15 = v14 + 1;
            if (*(uint8_t *)(a3 + v14) != *(uint8_t *)("x931" + v14)) break;
            if (v14 == 4) {
                return sub_14121d450(a1, v15);
            }
            v14 = v15;
        }
        v16 = 0;
        for (;;) {
            if (*(uint8_t *)(a3 + v16) != *(uint8_t *)("pss" + v16)) break;
            if (v16 == 3) {
                return sub_14121d450(a1, 6);
            }
            v16 = v16 + 1;
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\rsa\\rsa_pmeth.c", 639, "pkey_rsa_ctrl_str");
        sub_1411f1b40(4, 118, 0) /* likely */;
        return 0xfffffffe;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\rsa\\rsa_pmeth.c", 620, "pkey_rsa_ctrl_str");
    sub_1411f1b40((uint32_t)((uint64_t)a3 + 4), 147, 0) /* likely */;
    return 0;
}
