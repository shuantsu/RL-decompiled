/* ossl_gcm_set_ctx_params @ 0x141340a30
 * name: ossl_gcm_set_ctx_params (string, likely)
 * source (likely, from 8 reporter calls): providers\implementations\ciphers\ciphercommon_gcm.c:236-280
 * name from strings (likely, unique): "ossl_gcm_set_ctx_params" in providers\implementations\ciphers\ciphercommon_gcm.c:236-280
 * 1021 bytes, 49 blocks, 244 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141340a43 __chkstk
 *   0x141340a64 sub_141215d50
 *   0x141340a8f sub_1412158d0
 *   0x141340a98 sub_1411f1920
 *   0x141340ab0 sub_1411f1a40
 *   0x141340abe sub_1411f1b40
 *   0x141340ae8 sub_141215d50
 *   0x141340afe sub_141215960
 *   0x141340b07 sub_1411f1920
 *   0x141340b1f sub_1411f1a40
 *   0x141340b2e sub_1411f1b40
 *   0x141340b3a sub_1411f1920
 *   0x141340b52 sub_1411f1a40
 *   0x141340b61 sub_1411f1b40
 *   0x141340b8a sub_141215d50
 *   0x141340b9e sub_1411f1920
 *   0x141340bb6 sub_1411f1a40
 *   0x141340bc5 sub_1411f1b40
 *   0x141340bd1 sub_1411f1920
 *   0x141340be9 sub_1411f1a40
 *   0x141340bf8 sub_1411f1b40
 *   0x141340c0c sub_14028edf0
 *   0x141340ca6 sub_1411f1920
 *   0x141340cbe sub_1411f1a40
 *   0x141340ccd sub_1411f1b40
 *   0x141340ce7 sub_141215d50
 *   0x141340cf7 sub_1411f1920
 *   0x141340d0f sub_1411f1a40
 *   0x141340d1e sub_1411f1b40
 *   0x141340d3d memcpy (import)
 *   0x141340d57 sub_141215d50
 *   0x141340d7f sub_141340f60
 *   0x141340dc6 memcpy (import)
 *   0x141340ded sub_141203d00
 *   0x141340dfa sub_1411f1920
 *   0x141340e12 sub_1411f1a40
 *   0x141340e21 sub_1411f1b40
 * structure: 26 ifs, 0 switches, 0 loops, 5 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f80dc4 "ivlen"
 *   0x141f81090 "tlsivfixed"
 *   0x141f810b0 "tlsivinv"
 *   0x141f810cc "tag"
 *   0x141f810d0 "tlsaad"
 *   0x141ffd3e0 "providers\\implementations\\ciphers\\ciphercommon_gcm.c"
 *   0x141ffd430 "ossl_gcm_set_ctx_params"
 * interface:
 *   signature: i32@rax ossl_gcm_set_ctx_params(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14133fff0_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_141340a30_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint8_t _pad_0x38[24];
            uint32_t f0x50_32;
            uint8_t f0x54_8;
            uint8_t _pad_0x55[131];
            uint64_t f0xd8_64;
            uint32_t f0xe0_32;
            uint8_t f0xe4_8;
            uint8_t _pad_0xe5[3];
            uint64_t f0xe8_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[84];
            uint32_t f0x54_32;
            uint8_t _pad1_0x58[139];
            uint8_t f0xe3_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141340a30_0) == 240, "");

struct s_141216690_0; /* likely: accessed elsewhere (types.h) */

struct s_141215ab0_0; /* likely: accessed elsewhere (types.h) */

struct s_141340a30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_141340a30_33 * */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141340a30_32) == 32, "");

struct s_141340a30_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141340a30_33) == 13, "");

struct s_141340a30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141340a30_34) == 32, "");

struct s_141340a30_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141340a30_35) == 32, "");

// 0x141340a30 ossl_gcm_set_ctx_params (1021 bytes)
// likely: the result (heuristic)
int32_t ossl_gcm_set_ctx_params(struct s_141340a30_0 *a1, void *a2)
{
    struct s_141216690_0 *v1;
    uint64_t v2, v4, v6, v8, v9, v10, v12, v13, v15;
    struct s_141215ab0_0 *v3;
    struct s_141340a30_32 *v5;
    struct s_141340a30_33 *v7;
    struct s_141340a30_34 *v11;
    struct s_141340a30_35 *v14;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    __chkstk();
    if (a2 == NULL) {
        return 1;
    }
    v1 = (struct s_141216690_0 *)sub_141215d50(a2, "tag");
    if (v1 != NULL) {
        shadow_1 = (uint64_t)&a1->f0xd8_64;
        if ((uint32_t)sub_1412158d0(v1, &shadow_1, 16, &shadow_0) == 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\ciphercommon_gcm.c", 236, "ossl_gcm_set_ctx_params");
            sub_1411f1b40(57, 103, 0) /* likely */;
            return 0;
        }
        v2 = shadow_0;
        if (v2 == 0 || (a1->f0x54_8 & 1) != 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\ciphercommon_gcm.c", 240, "ossl_gcm_set_ctx_params");
            sub_1411f1b40(57, 110, 0) /* likely */;
            return 0;
        }
        a1->f0x18_64 = v2;
    }
    v3 = (struct s_141215ab0_0 *)sub_141215d50(a2, "ivlen");
    if (v3 != NULL) {
        if ((uint32_t)sub_141215960(v3, &shadow_0) == 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\ciphercommon_gcm.c", 249, "ossl_gcm_set_ctx_params");
            sub_1411f1b40(57, 103, 0) /* likely */;
            return 0;
        }
        v4 = shadow_0;
        if (v4 - 1 > 127) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\ciphercommon_gcm.c", 253, "ossl_gcm_set_ctx_params");
            sub_1411f1b40(57, 109, 0) /* likely */;
            return 0;
        }
        a1->f0x10_64 = v4;
    }
    v5 = (struct s_141340a30_32 *)sub_141215d50(a2, "tlsaad");
    if (v5 != NULL) {
        if (v5->f0x8_32 != 5) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\ciphercommon_gcm.c", 262, "ossl_gcm_set_ctx_params");
            sub_1411f1b40(57, 103, 0) /* likely */;
            return 0;
        }
        v6 = v5->f0x18_64;
        v7 = (struct s_141340a30_33 *)v5->f0x10_64;
        if ((uint32_t)sub_14028edf0() == 0) {
            v8 = 0;
        } else if (v6 != 13) {
            v8 = 0;
        } else {
            a1->f0xd8_64 = v7->f0x0_64;
            a1->f0xe0_32 = v7->f0x8_32;
            a1->f0xe4_8 = v7->f0xc_8;
            a1->f0x28_64 = v6;
            a1->f0x30_64 = 0;
            v9 = ((uint64_t)a1->f0xe3_8 << 8) | a1->f0xe4_8;
            if (v9 < 8) {
                shadow_0 = 0;
                goto L_b28;
            }
            v10 = v9 - 8;
            if ((a1->f0x54_8 & 1) == 0) {
                if (v10 < 16) {
                    shadow_0 = 0;
                    goto L_b28;
                }
                v10 = v9 - 24;
            }
            a1->f0xe4_8 = v10;
            a1->f0xe3_8 = (uint8_t)(v10 >> 8);
            v8 = 16;
        }
        shadow_0 = v8;
        if (v8 != 0) {
            a1->f0x20_64 = v8;
            goto L_b30;
        }
    L_b28:
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\ciphers\\ciphercommon_gcm.c", 267, "ossl_gcm_set_ctx_params");
        sub_1411f1b40(57, 108, 0) /* likely */;
        return 0;
    }
L_b30:
    v11 = (struct s_141340a30_34 *)sub_141215d50(a2, "tlsivfixed");
    if (v11 != NULL) {
        if (v11->f0x8_32 != 5) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\ciphercommon_gcm.c", 276, "ossl_gcm_set_ctx_params");
            sub_1411f1b40(57, 103, 0) /* likely */;
            return 0;
        }
        v12 = v11->f0x18_64;
        v13 = v11->f0x10_64;
        if (v12 != -1) {
            if (v12 >= 4) {
                if (a1->f0x10_64 - (int32_t)v12 >= 8) {
                    if (v12 != 0) {
                        memcpy((void *)a1 + 88, v13, v12) /* likely */;
                    }
                    if ((a1->f0x54_8 & 1) == 0) goto L_b35;
                    if ((int32_t)sub_141203d00(a1->f0xe8_64, (void *)a1 + 88 + v12, a1->f0x10_64 - v12, 0) /* likely */ > 0) goto L_b35;
                }
            }
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\ciphercommon_gcm.c", 280, "ossl_gcm_set_ctx_params");
            sub_1411f1b40(57, 103, 0) /* likely */;
            return 0;
        }
        memcpy((void *)a1 + 88, v13, a1->f0x10_64) /* likely */;
    L_b35:
        a1->f0x54_32 = a1->f0x54_32 | 0x10;
        a1->f0x50_32 = 1;
    }
    v14 = (struct s_141340a30_35 *)sub_141215d50(a2, "tlsivinv");
    if (v14 != NULL) {
        v15 = v14->f0x10_64;
        if (v15 == 0 || v14->f0x8_32 != 5) {
            return 0;
        }
        if ((uint32_t)sub_141340f60(a1, v15, v14->f0x18_64) /* likely */ == 0) {
            return 0;
        }
    }
    return 1;
}
