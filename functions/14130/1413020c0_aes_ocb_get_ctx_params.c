/* aes_ocb_get_ctx_params @ 0x1413020c0
 * name: aes_ocb_get_ctx_params (string, likely)
 * source (likely, from 9 reporter calls): providers\implementations\ciphers\cipher_aes_ocb.c:415-462
 * name from strings (likely, unique): "aes_ocb_get_ctx_params" in providers\implementations\ciphers\cipher_aes_ocb.c:415-462
 * 853 bytes, 30 blocks, 209 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413020cb __chkstk
 *   0x1413020e3 sub_141215d50
 *   0x1413020f4 sub_141216180
 *   0x1413020fd sub_1411f1920
 *   0x141302115 sub_1411f1a40
 *   0x141302124 sub_1411f1b40
 *   0x141302140 sub_141215d50
 *   0x141302151 sub_141216180
 *   0x14130215a sub_1411f1920
 *   0x141302172 sub_1411f1a40
 *   0x141302181 sub_1411f1b40
 *   0x14130219d sub_141215d50
 *   0x1413021b1 sub_141216180
 *   0x1413021ba sub_1411f1920
 *   0x1413021d2 sub_1411f1a40
 *   0x1413021e1 sub_1411f1b40
 *   0x141302207 sub_141215d50
 *   0x141302222 sub_1411f1920
 *   0x14130223a sub_1411f1a40
 *   0x141302249 sub_1411f1b40
 *   0x14130225c sub_141216130
 *   0x141302270 sub_141216100
 *   0x141302279 sub_1411f1920
 *   0x141302291 sub_1411f1a40
 *   0x1413022a0 sub_1411f1b40
 *   0x1413022b6 sub_141215d50
 *   0x1413022d1 sub_1411f1920
 *   0x1413022e9 sub_1411f1a40
 *   0x1413022f8 sub_1411f1b40
 *   0x14130230e sub_141216130
 *   0x141302325 sub_141216100
 *   0x14130232e sub_1411f1920
 *   0x141302346 sub_1411f1a40
 *   0x141302355 sub_1411f1b40
 *   0x141302368 sub_141215d50
 *   0x141302378 sub_1411f1920
 *   0x141302390 sub_1411f1a40
 *   0x14130239f sub_1411f1b40
 *   0x1413023c6 memcpy (import)
 *   0x1413023e5 sub_1411f1920
 *   0x1413023fd sub_1411f1a40
 *   0x14130240c sub_1411f1b40
 * structure: 18 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f80dc4 "ivlen"
 *   0x141f80dcc "keylen"
 *   0x141f80e0c "taglen"
 *   0x141f80e14 "iv"
 *   0x141f80e18 "updated-iv"
 *   0x141f810cc "tag"
 *   0x141fe2930 "providers\\implementations\\ciphers\\cipher_aes_ocb.c"
 *   0x141fe29b0 "aes_ocb_get_ctx_params"
 * interface:
 *   signature: i32@rax aes_ocb_get_ctx_params(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413020c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[20];
    uint8_t f0x3c_8;
    uint8_t _pad_0x3d[811];
    uint64_t f0x368_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413020c0_0) == 880, "");

struct s_1412162d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1413020c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413020c0_32) == 32, "");

struct s_1413020c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413020c0_33) == 32, "");

struct s_1413020c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413020c0_34) == 32, "");

// 0x1413020c0 aes_ocb_get_ctx_params (853 bytes)
// likely: the result (heuristic)
int32_t aes_ocb_get_ctx_params(struct s_1413020c0_0 *a1, void *a2)
{
    struct s_1412162d0_0 *v1;
    struct s_1412162d0_0 *v2;
    struct s_1412162d0_0 *v3;
    struct s_1413020c0_32 *v4;
    uint64_t v5, v8, v11;
    void *v6, *v9;
    struct s_1413020c0_33 *v7;
    struct s_1413020c0_34 *v10;

    __chkstk();
    v1 = (struct s_1412162d0_0 *)sub_141215d50(a2, "ivlen");
    if (v1 != NULL) {
        if ((uint32_t)sub_141216180(v1, a1->f0x20_64) == 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\cipher_aes_ocb.c", 415, "aes_ocb_get_ctx_params");
            sub_1411f1b40(57, 104, 0) /* likely */;
            return 0;
        }
    }
    v2 = (struct s_1412162d0_0 *)sub_141215d50(a2, "keylen");
    if (v2 != NULL) {
        if ((uint32_t)sub_141216180(v2, a1->f0x18_64) == 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\cipher_aes_ocb.c", 420, "aes_ocb_get_ctx_params");
            sub_1411f1b40(57, 104, 0) /* likely */;
            return 0;
        }
    }
    v3 = (struct s_1412162d0_0 *)sub_141215d50(a2, "taglen");
    if (v3 != NULL) {
        if ((uint32_t)sub_141216180(v3, a1->f0x368_64) == 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\cipher_aes_ocb.c", 426, "aes_ocb_get_ctx_params");
            sub_1411f1b40(57, 104, 0) /* likely */;
            return 0;
        }
    }
    v4 = (struct s_1413020c0_32 *)sub_141215d50(a2, "iv");
    if (v4 != NULL) {
        v5 = a1->f0x20_64;
        if (v5 > v4->f0x18_64) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\cipher_aes_ocb.c", 434, "aes_ocb_get_ctx_params");
            sub_1411f1b40(57, 109, 0) /* likely */;
            return 0;
        }
        v6 = (void *)a1 + 116;
        if ((uint32_t)sub_141216130(v4, v6, v5) == 0) {
            if ((uint32_t)sub_141216100(v4, v6, a1->f0x20_64) == 0) {
                sub_1411f1920();
                sub_1411f1a40("providers\\implementations\\ciphers\\cipher_aes_ocb.c", 439, "aes_ocb_get_ctx_params");
                sub_1411f1b40(57, 104, 0) /* likely */;
                return 0;
            }
        }
    }
    v7 = (struct s_1413020c0_33 *)sub_141215d50(a2, "updated-iv");
    if (v7 != NULL) {
        v8 = a1->f0x20_64;
        if (v8 > v7->f0x18_64) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\cipher_aes_ocb.c", 446, "aes_ocb_get_ctx_params");
            sub_1411f1b40(57, 109, 0) /* likely */;
            return 0;
        }
        v9 = (void *)a1 + 148;
        if ((uint32_t)sub_141216130(v7, v9, v8) == 0) {
            if ((uint32_t)sub_141216100(v7, v9, a1->f0x20_64) == 0) {
                sub_1411f1920();
                sub_1411f1a40("providers\\implementations\\ciphers\\cipher_aes_ocb.c", 451, "aes_ocb_get_ctx_params");
                sub_1411f1b40(57, 104, 0) /* likely */;
                return 0;
            }
        }
    }
    v10 = (struct s_1413020c0_34 *)sub_141215d50(a2, "tag");
    if (v10 == NULL) {
        return 1;
    }
    if (v10->f0x8_32 != 5) {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\ciphers\\cipher_aes_ocb.c", 458, "aes_ocb_get_ctx_params");
        sub_1411f1b40(57, 103, 0) /* likely */;
        return 0;
    }
    if ((a1->f0x3c_8 & 2) != 0) {
        v11 = a1->f0x368_64;
        if (v10->f0x18_64 == v11) {
            memcpy(v10->f0x10_64, (void *)a1 + 896, v11) /* likely */;
            return 1;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("providers\\implementations\\ciphers\\cipher_aes_ocb.c", 462, "aes_ocb_get_ctx_params");
    sub_1411f1b40(57, 118, 0) /* likely */;
    return 0;
}
