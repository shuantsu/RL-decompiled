/* ossl_gcm_get_ctx_params @ 0x1413405c0
 * name: ossl_gcm_get_ctx_params (string, likely)
 * source (likely, from 10 reporter calls): providers\implementations\ciphers\ciphercommon_gcm.c:143-208
 * name from strings (likely, unique): "ossl_gcm_get_ctx_params" in providers\implementations\ciphers\ciphercommon_gcm.c:143-208
 * 1025 bytes, 40 blocks, 254 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413405cb __chkstk
 *   0x1413405e3 sub_141215d50
 *   0x1413405f4 sub_141216180
 *   0x1413405fd sub_1411f1920
 *   0x141340615 sub_1411f1a40
 *   0x141340624 sub_1411f1b40
 *   0x141340640 sub_141215d50
 *   0x141340651 sub_141216180
 *   0x14134065a sub_1411f1920
 *   0x141340672 sub_1411f1a40
 *   0x141340681 sub_1411f1b40
 *   0x14134069d sub_141215d50
 *   0x1413406b9 sub_141216180
 *   0x1413406c2 sub_1411f1920
 *   0x1413406da sub_1411f1a40
 *   0x1413406e9 sub_1411f1b40
 *   0x14134070f sub_141215d50
 *   0x141340734 sub_1411f1920
 *   0x14134074c sub_1411f1a40
 *   0x14134075b sub_1411f1b40
 *   0x14134076e sub_141216130
 *   0x141340782 sub_141216100
 *   0x14134078b sub_1411f1920
 *   0x1413407a3 sub_1411f1a40
 *   0x1413407b2 sub_1411f1b40
 *   0x1413407c8 sub_141215d50
 *   0x1413407ed sub_1411f1920
 *   0x141340805 sub_1411f1a40
 *   0x141340814 sub_1411f1b40
 *   0x141340827 sub_141216130
 *   0x14134083b sub_141216100
 *   0x141340844 sub_1411f1920
 *   0x14134085c sub_1411f1a40
 *   0x14134086b sub_1411f1b40
 *   0x141340881 sub_141215d50
 *   0x141340892 sub_141216180
 *   0x14134089b sub_1411f1920
 *   0x1413408b3 sub_1411f1a40
 *   0x1413408c2 sub_1411f1b40
 *   0x1413408d8 sub_141215d50
 *   0x14134090b sub_141216130
 *   0x141340914 sub_1411f1920
 *   0x14134092c sub_1411f1a40
 *   0x14134093b sub_1411f1b40
 *   0x141340944 sub_1411f1920
 *   0x14134095c sub_1411f1a40
 *   0x14134096b sub_1411f1b40
 *   0x14134097e sub_141215d50
 *   0x14134099e sub_1413403b0
 * structure: 24 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f80dc4 "ivlen"
 *   0x141f80dcc "keylen"
 *   0x141f80e0c "taglen"
 *   0x141f80e14 "iv"
 *   0x141f80e18 "updated-iv"
 *   0x141f810a0 "tlsivgen"
 *   0x141f810cc "tag"
 *   0x141f810d8 "tlsaadpad"
 *   0x141ffd3e0 "providers\\implementations\\ciphers\\ciphercommon_gcm.c"
 *   0x141ffd418 "ossl_gcm_get_ctx_params"
 * interface:
 *   signature: i32@rax ossl_gcm_get_ctx_params(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14133fff0_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_1413405c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[40];
    uint32_t f0x50_32;
    uint8_t f0x54_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413405c0_0) == 85, "");

struct s_1412162d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1413405c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413405c0_32) == 32, "");

struct s_1413405c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413405c0_33) == 32, "");

struct s_1413405c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413405c0_34) == 32, "");

struct s_1413405c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413405c0_35) == 32, "");

// 0x1413405c0 ossl_gcm_get_ctx_params (1025 bytes)
// likely: the result (heuristic)
int32_t ossl_gcm_get_ctx_params(struct s_1413405c0_0 *a1, void *a2)
{
    struct s_1412162d0_0 *v1;
    struct s_1412162d0_0 *v2;
    struct s_1412162d0_0 *v3;
    struct s_1413405c0_32 *v4;
    uint64_t v5, v8, v12, v14;
    void *v6, *v9;
    struct s_1413405c0_33 *v7;
    struct s_1412162d0_0 *v10;
    struct s_1413405c0_34 *v11;
    struct s_1413405c0_35 *v13;

    __chkstk();
    v1 = (struct s_1412162d0_0 *)sub_141215d50(a2, "ivlen");
    if (v1 != NULL) {
        if ((uint32_t)sub_141216180(v1, a1->f0x10_64) == 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\ciphercommon_gcm.c", 143, "ossl_gcm_get_ctx_params");
            sub_1411f1b40(57, 104, 0) /* likely */;
            return 0;
        }
    }
    v2 = (struct s_1412162d0_0 *)sub_141215d50(a2, "keylen");
    if (v2 != NULL) {
        if ((uint32_t)sub_141216180(v2, a1->f0x8_64) == 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\ciphercommon_gcm.c", 148, "ossl_gcm_get_ctx_params");
            sub_1411f1b40(57, 104, 0) /* likely */;
            return 0;
        }
    }
    v3 = (struct s_1412162d0_0 *)sub_141215d50(a2, "taglen");
    if (v3 != NULL) {
        if ((uint32_t)sub_141216180(v3, a1->f0x18_64 != -1 ? a1->f0x18_64 : 16) == 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\ciphercommon_gcm.c", 157, "ossl_gcm_get_ctx_params");
            sub_1411f1b40(57, 104, 0) /* likely */;
            return 0;
        }
    }
    v4 = (struct s_1413405c0_32 *)sub_141215d50(a2, "iv");
    if (v4 != NULL) {
        if (a1->f0x50_32 == 0) {
            return 0;
        }
        v5 = a1->f0x10_64;
        if (v5 > v4->f0x18_64) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\ciphercommon_gcm.c", 167, "ossl_gcm_get_ctx_params");
            sub_1411f1b40(57, 109, 0) /* likely */;
            return 0;
        }
        v6 = (void *)a1 + 88;
        if ((uint32_t)sub_141216130(v4, v6, v5) == 0) {
            if ((uint32_t)sub_141216100(v4, v6, a1->f0x10_64) == 0) {
                sub_1411f1920();
                sub_1411f1a40("providers\\implementations\\ciphers\\ciphercommon_gcm.c", 172, "ossl_gcm_get_ctx_params");
                sub_1411f1b40(57, 104, 0) /* likely */;
                return 0;
            }
        }
    }
    v7 = (struct s_1413405c0_33 *)sub_141215d50(a2, "updated-iv");
    if (v7 != NULL) {
        if (a1->f0x50_32 == 0) {
            return 0;
        }
        v8 = a1->f0x10_64;
        if (v8 > v7->f0x18_64) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\ciphercommon_gcm.c", 182, "ossl_gcm_get_ctx_params");
            sub_1411f1b40(57, 109, 0) /* likely */;
            return 0;
        }
        v9 = (void *)a1 + 88;
        if ((uint32_t)sub_141216130(v7, v9, v8) == 0) {
            if ((uint32_t)sub_141216100(v7, v9, a1->f0x10_64) == 0) {
                sub_1411f1920();
                sub_1411f1a40("providers\\implementations\\ciphers\\ciphercommon_gcm.c", 187, "ossl_gcm_get_ctx_params");
                sub_1411f1b40(57, 104, 0) /* likely */;
                return 0;
            }
        }
    }
    v10 = (struct s_1412162d0_0 *)sub_141215d50(a2, "tlsaadpad");
    if (v10 != NULL) {
        if ((uint32_t)sub_141216180(v10, a1->f0x20_64) == 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\ciphercommon_gcm.c", 194, "ossl_gcm_get_ctx_params");
            sub_1411f1b40(57, 104, 0) /* likely */;
            return 0;
        }
    }
    v11 = (struct s_1413405c0_34 *)sub_141215d50(a2, "tag");
    if (v11 != NULL) {
        v12 = v11->f0x18_64;
        if (v12 - 1 > 15 || (a1->f0x54_8 & 1) == 0 || a1->f0x18_64 == -1) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\ciphercommon_gcm.c", 204, "ossl_gcm_get_ctx_params");
            sub_1411f1b40(57, 110, 0) /* likely */;
            return 0;
        }
        if ((uint32_t)sub_141216130(v11, (void *)a1 + 216, v12) == 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\ciphercommon_gcm.c", 208, "ossl_gcm_get_ctx_params");
            sub_1411f1b40(57, 104, 0) /* likely */;
            return 0;
        }
    }
    v13 = (struct s_1413405c0_35 *)sub_141215d50(a2, "tlsivgen");
    if (v13 != NULL) {
        v14 = v13->f0x10_64;
        if (v14 == 0 || v13->f0x8_32 != 5) {
            return 0;
        }
        if ((uint32_t)sub_1413403b0(a1, v14, v13->f0x18_64) == 0) {
            return 0;
        }
    }
    return 1;
}
