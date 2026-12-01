/* ossl_ccm_get_ctx_params @ 0x141341800
 * name: ossl_ccm_get_ctx_params (string, likely)
 * source (likely, from 10 reporter calls): providers\implementations\ciphers\ciphercommon_ccm.c:151-210
 * name from strings (likely, unique): "ossl_ccm_get_ctx_params" in providers\implementations\ciphers\ciphercommon_ccm.c:151-210
 * 966 bytes, 34 blocks, 241 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141341810 __chkstk
 *   0x141341828 sub_141215d50
 *   0x141341840 sub_141216180
 *   0x141341849 sub_1411f1920
 *   0x141341861 sub_1411f1a40
 *   0x14134186f sub_1411f1b40
 *   0x141341890 sub_141215d50
 *   0x1413418a1 sub_141216180
 *   0x1413418aa sub_1411f1920
 *   0x1413418c2 sub_1411f1a40
 *   0x1413418d1 sub_1411f1b40
 *   0x1413418fc sub_141215d50
 *   0x14134191d sub_1411f1920
 *   0x141341935 sub_1411f1a40
 *   0x141341944 sub_1411f1b40
 *   0x141341957 sub_141216130
 *   0x14134196b sub_141216100
 *   0x141341974 sub_1411f1920
 *   0x14134198c sub_1411f1a40
 *   0x14134199b sub_1411f1b40
 *   0x1413419b1 sub_141215d50
 *   0x1413419cf sub_1411f1920
 *   0x1413419e7 sub_1411f1a40
 *   0x1413419f6 sub_1411f1b40
 *   0x141341a09 sub_141216130
 *   0x141341a1d sub_141216100
 *   0x141341a26 sub_1411f1920
 *   0x141341a3e sub_1411f1a40
 *   0x141341a4d sub_1411f1b40
 *   0x141341a63 sub_141215d50
 *   0x141341a74 sub_141216180
 *   0x141341a7d sub_1411f1920
 *   0x141341a95 sub_1411f1a40
 *   0x141341aa4 sub_1411f1b40
 *   0x141341aba sub_141215d50
 *   0x141341acb sub_141216180
 *   0x141341ad4 sub_1411f1920
 *   0x141341aec sub_1411f1a40
 *   0x141341afb sub_1411f1b40
 *   0x141341b0e sub_141215d50
 *   0x141341b2b sub_1411f1920
 *   0x141341b43 sub_1411f1a40
 *   0x141341b52 sub_1411f1b40
 *   0x141341b6d (indirect)
 *   0x141341b96 sub_1411f1920
 *   0x141341bae sub_1411f1a40
 *   0x141341bbd sub_1411f1b40
 * structure: 20 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f80dc4 "ivlen"
 *   0x141f80dcc "keylen"
 *   0x141f80e0c "taglen"
 *   0x141f80e14 "iv"
 *   0x141f80e18 "updated-iv"
 *   0x141f810cc "tag"
 *   0x141f810d8 "tlsaadpad"
 *   0x141ffd4f8 "providers\\implementations\\ciphers\\ciphercommon_ccm.c"
 *   0x141ffd530 "ossl_ccm_get_ctx_params"
 * interface:
 *   signature: i32@rax ossl_ccm_get_ctx_params(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141341800_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[96];
    uint64_t f0x90_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141341800_0) == 152, "");

struct s_1412162d0_0; /* likely: accessed elsewhere (types.h) */

struct s_141341800_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141341800_32) == 32, "");

struct s_141341800_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141341800_33) == 32, "");

struct s_141341800_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141341800_34) == 32, "");

// 0x141341800 ossl_ccm_get_ctx_params (966 bytes)
// likely: the result (heuristic)
int32_t ossl_ccm_get_ctx_params(struct s_141341800_0 *a1, void *a2)
{
    struct s_1412162d0_0 *v1;
    struct s_1412162d0_0 *v2;
    struct s_141341800_32 *v3;
    uint64_t v4, v7;
    void *v5, *v8;
    struct s_141341800_33 *v6;
    struct s_1412162d0_0 *v9;
    struct s_1412162d0_0 *v10;
    struct s_141341800_34 *v11;

    __chkstk();
    v1 = (struct s_1412162d0_0 *)sub_141215d50(a2, "ivlen");
    if (v1 != NULL) {
        if ((uint32_t)sub_141216180(v1, 15 - a1->f0x8_64) == 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\ciphercommon_ccm.c", 151, "ossl_ccm_get_ctx_params");
            sub_1411f1b40(57, 104, 0) /* likely */;
            return 0;
        }
    }
    v2 = (struct s_1412162d0_0 *)sub_141215d50(a2, "taglen");
    if (v2 != NULL) {
        if ((uint32_t)sub_141216180(v2, a1->f0x10_64) == 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\ciphercommon_ccm.c", 160, "ossl_ccm_get_ctx_params");
            sub_1411f1b40(57, 104, 0) /* likely */;
            return 0;
        }
    }
    v3 = (struct s_141341800_32 *)sub_141215d50(a2, "iv");
    if (v3 != NULL) {
        v4 = v3->f0x18_64;
        if (15 - a1->f0x8_64 > v4) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\ciphercommon_ccm.c", 168, "ossl_ccm_get_ctx_params");
            sub_1411f1b40(57, 109, 0) /* likely */;
            return 0;
        }
        v5 = (void *)a1 + 48;
        if ((uint32_t)sub_141216130(v3, v5, v4) == 0) {
            if ((uint32_t)sub_141216100(v3, v5, v3->f0x18_64) == 0) {
                sub_1411f1920();
                sub_1411f1a40("providers\\implementations\\ciphers\\ciphercommon_ccm.c", 173, "ossl_ccm_get_ctx_params");
                sub_1411f1b40(57, 104, 0) /* likely */;
                return 0;
            }
        }
    }
    v6 = (struct s_141341800_33 *)sub_141215d50(a2, "updated-iv");
    if (v6 != NULL) {
        v7 = v6->f0x18_64;
        if (15 - a1->f0x8_64 > v7) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\ciphercommon_ccm.c", 181, "ossl_ccm_get_ctx_params");
            sub_1411f1b40(57, 109, 0) /* likely */;
            return 0;
        }
        v8 = (void *)a1 + 48;
        if ((uint32_t)sub_141216130(v6, v8, v7) == 0) {
            if ((uint32_t)sub_141216100(v6, v8, v6->f0x18_64) == 0) {
                sub_1411f1920();
                sub_1411f1a40("providers\\implementations\\ciphers\\ciphercommon_ccm.c", 186, "ossl_ccm_get_ctx_params");
                sub_1411f1b40(57, 104, 0) /* likely */;
                return 0;
            }
        }
    }
    v9 = (struct s_1412162d0_0 *)sub_141215d50(a2, "keylen");
    if (v9 != NULL) {
        if ((uint32_t)sub_141216180(v9, a1->f0x18_64) == 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\ciphercommon_ccm.c", 193, "ossl_ccm_get_ctx_params");
            sub_1411f1b40(57, 104, 0) /* likely */;
            return 0;
        }
    }
    v10 = (struct s_1412162d0_0 *)sub_141215d50(a2, "tlsaadpad");
    if (v10 != NULL) {
        if ((uint32_t)sub_141216180(v10, a1->f0x28_64) == 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\ciphercommon_ccm.c", 199, "ossl_ccm_get_ctx_params");
            sub_1411f1b40(57, 104, 0) /* likely */;
            return 0;
        }
    }
    v11 = (struct s_141341800_34 *)sub_141215d50(a2, "tag");
    if (v11 == NULL) {
        return 1;
    }
    if ((uint8_t)(a1->f0x0_32 & 9) != 9) {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\ciphers\\ciphercommon_ccm.c", 206, "ossl_ccm_get_ctx_params");
        sub_1411f1b40(57, 119, 0) /* likely */;
        return 0;
    }
    if (v11->f0x8_32 == 5) {
        if ((uint32_t)VCALL(&a1->f0x90_64, 5)(a1, v11->f0x10_64, v11->f0x18_64) /* likely */ != 0) {
            a1->f0x0_32 = a1->f0x0_32 & 0xffffffe3;
            return 1;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\ciphers\\ciphercommon_ccm.c", 210, "ossl_ccm_get_ctx_params");
        sub_1411f1b40(57, 104, 0) /* likely */;
    }
    return 0;
}
