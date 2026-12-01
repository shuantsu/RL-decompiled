/* ossl_ccm_set_ctx_params @ 0x141341c00
 * name: ossl_ccm_set_ctx_params (string, likely)
 * source (likely, from 9 reporter calls): providers\implementations\ciphers\ciphercommon_ccm.c:80-136
 * name from strings (likely, unique): "ossl_ccm_set_ctx_params" in providers\implementations\ciphers\ciphercommon_ccm.c:80-136
 * 993 bytes, 40 blocks, 253 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141341c10 __chkstk
 *   0x141341c31 sub_141215d50
 *   0x141341c48 sub_1411f1920
 *   0x141341c60 sub_1411f1a40
 *   0x141341c6f sub_1411f1b40
 *   0x141341caf sub_1411f1920
 *   0x141341cc7 sub_1411f1a40
 *   0x141341cd6 sub_1411f1b40
 *   0x141341cf7 memcpy (import)
 *   0x141341d11 sub_141215d50
 *   0x141341d27 sub_141215960
 *   0x141341d30 sub_1411f1920
 *   0x141341d48 sub_1411f1a40
 *   0x141341d57 sub_1411f1b40
 *   0x141341d6e sub_1411f1920
 *   0x141341d86 sub_1411f1a40
 *   0x141341d95 sub_1411f1b40
 *   0x141341dce sub_141215d50
 *   0x141341de2 sub_1411f1920
 *   0x141341dfa sub_1411f1a40
 *   0x141341e09 sub_1411f1b40
 *   0x141341e20 sub_1411f1920
 *   0x141341e38 sub_1411f1a40
 *   0x141341e47 sub_1411f1b40
 *   0x141341e6b sub_14028edf0
 *   0x141341ee4 sub_1411f1920
 *   0x141341efc sub_1411f1a40
 *   0x141341f0b sub_1411f1b40
 *   0x141341f30 sub_141215d50
 *   0x141341f40 sub_1411f1920
 *   0x141341f58 sub_1411f1a40
 *   0x141341f67 sub_1411f1b40
 *   0x141341fa3 sub_1411f1920
 *   0x141341fbb sub_1411f1a40
 *   0x141341fca sub_1411f1b40
 * structure: 20 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f80dc4 "ivlen"
 *   0x141f81090 "tlsivfixed"
 *   0x141f810cc "tag"
 *   0x141f810d0 "tlsaad"
 *   0x141ffd4e0 "ossl_ccm_set_ctx_params"
 *   0x141ffd4f8 "providers\\implementations\\ciphers\\ciphercommon_ccm.c"
 * interface:
 *   signature: i32@rax ossl_ccm_set_ctx_params(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141341570_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_141341c00_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[12];
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint8_t _pad_0x34[12];
            uint64_t f0x40_64;
            uint32_t f0x48_32;
            uint8_t f0x4c_8;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad1_0x4[12];
            uint64_t f0x10_64;
            uint8_t _pad1_0x18[51];
            uint8_t f0x4b_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141341c00_0) == 77, "");

struct s_141341c00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141341c00_32) == 32, "");

struct s_141215ab0_0; /* likely: accessed elsewhere (types.h) */

struct s_141341c00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_141341c00_34 * */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141341c00_33) == 32, "");

struct s_141341c00_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141341c00_34) == 13, "");

struct s_141341c00_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141341c00_35) == 32, "");

// 0x141341c00 ossl_ccm_set_ctx_params (993 bytes)
// likely: the result (heuristic)
int32_t ossl_ccm_set_ctx_params(struct s_141341c00_0 *a1, void *a2)
{
    struct s_141341c00_32 *v1;
    uint64_t v2, v3, v5, v7, v10, v11, v12, v13;
    struct s_141215ab0_0 *v4;
    struct s_141341c00_33 *v6;
    struct s_141341c00_34 *v8;
    int32_t v9;
    struct s_141341c00_35 *v14;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    if (a2 == NULL) {
        return 1;
    }
    v1 = (struct s_141341c00_32 *)sub_141215d50(a2, "tag");
    if (v1 != NULL) {
        if (v1->f0x8_32 != 5) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\ciphercommon_ccm.c", 80, "ossl_ccm_set_ctx_params");
            sub_1411f1b40(57, 103, 0) /* likely */;
            return 0;
        }
        v2 = v1->f0x18_64;
        if (((uint8_t)v2 & 1) != 0 || v2 - 4 > 12) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\ciphercommon_ccm.c", 84, "ossl_ccm_set_ctx_params");
            sub_1411f1b40(57, 118, 0) /* likely */;
            return 0;
        }
        v3 = v1->f0x10_64;
        if (v3 != 0) {
            if ((a1->f0x0_8 & 1) != 0) {
                sub_1411f1920();
                sub_1411f1a40("providers\\implementations\\ciphers\\ciphercommon_ccm.c", 90, "ossl_ccm_set_ctx_params");
                sub_1411f1b40(57, 120, 0) /* likely */;
                return 0;
            }
            memcpy((void *)a1 + 64, v3, v2) /* likely */;
            a1->f0x0_32 = a1->f0x0_32 | 8;
            v2 = v1->f0x18_64;
        }
        a1->f0x10_64 = v2;
    }
    v4 = (struct s_141215ab0_0 *)sub_141215d50(a2, "ivlen");
    if (v4 != NULL) {
        if ((uint32_t)sub_141215960(v4, &shadow_0) == 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\ciphercommon_ccm.c", 104, "ossl_ccm_set_ctx_params");
            sub_1411f1b40(57, 103, 0) /* likely */;
            return 0;
        }
        v5 = shadow_0;
        if (13 - v5 > 6) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\ciphercommon_ccm.c", 109, "ossl_ccm_set_ctx_params");
            sub_1411f1b40(57, 109, 0) /* likely */;
            return 0;
        }
        a1->f0x8_64 = 15 - v5;
    }
    v6 = (struct s_141341c00_33 *)sub_141215d50(a2, "tlsaad");
    if (v6 != NULL) {
        if (v6->f0x8_32 != 5) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\ciphercommon_ccm.c", 118, "ossl_ccm_set_ctx_params");
            sub_1411f1b40(57, 103, 0) /* likely */;
            return 0;
        }
        v7 = v6->f0x18_64;
        v8 = (struct s_141341c00_34 *)v6->f0x10_64;
        if ((uint32_t)sub_14028edf0() == 0) {
            v9 = 0;
        } else if (v7 != 13) {
            v9 = 0;
        } else {
            a1->f0x40_64 = v8->f0x0_64;
            a1->f0x48_32 = v8->f0x8_32;
            a1->f0x4c_8 = v8->f0xc_8;
            a1->f0x20_64 = v7;
            v10 = ((uint64_t)a1->f0x4b_8 << 8) | a1->f0x4c_8;
            if (v10 < 8) {
                v9 = 0;
            } else {
                v11 = v10 - 8;
                if ((a1->f0x0_8 & 1) == 0) {
                    v12 = a1->f0x10_64;
                    if (v11 < v12) {
                        v9 = 0;
                        goto L_b29;
                    }
                    v11 = v11 - v12;
                }
                a1->f0x4c_8 = v11;
                a1->f0x4b_8 = (uint8_t)(v11 >> 8);
                v9 = a1->f0x10_32;
            }
        }
    L_b29:
        v13 = v9;
        shadow_0 = v13;
        if (v9 == 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\ciphercommon_ccm.c", 123, "ossl_ccm_set_ctx_params");
            sub_1411f1b40(57, 115, 0) /* likely */;
            return 0;
        }
        a1->f0x28_64 = v13;
    }
    v14 = (struct s_141341c00_35 *)sub_141215d50(a2, "tlsivfixed");
    if (v14 == NULL) {
        return 1;
    }
    if (v14->f0x8_32 != 5) {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\ciphers\\ciphercommon_ccm.c", 132, "ossl_ccm_set_ctx_params");
        sub_1411f1b40(57, 103, 0) /* likely */;
        return 0;
    }
    if (v14->f0x18_64 != 4) {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\ciphers\\ciphercommon_ccm.c", 136, "ossl_ccm_set_ctx_params");
        sub_1411f1b40(57, 109, 0) /* likely */;
        return 0;
    }
    a1->f0x30_32 = *(uint32_u *)v14->f0x10_64;
    return 1;
}
