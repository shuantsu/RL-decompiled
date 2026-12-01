/* aes_set_ctx_params @ 0x1413041f0
 * name: aes_set_ctx_params (string, likely)
 * source (likely, from 9 reporter calls): providers\implementations\ciphers\cipher_aes_cbc_hmac_sha.c:103-207
 * name from strings (likely, unique): "aes_set_ctx_params" in providers\implementations\ciphers\cipher_aes_cbc_hmac_sha.c:103-207
 * 1082 bytes, 41 blocks, 253 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141304209 __chkstk
 *   0x141304231 sub_141215d50
 *   0x141304241 sub_1411f1920
 *   0x141304259 sub_1411f1a40
 *   0x141304268 sub_1411f1b40
 *   0x14130427f (indirect)
 *   0x14130428c sub_141215d50
 *   0x1413042a0 sub_141215960
 *   0x1413042a9 sub_1411f1920
 *   0x1413042c1 sub_1411f1a40
 *   0x1413042d0 sub_1411f1b40
 *   0x1413042e6 sub_141215d50
 *   0x1413042fd sub_141215d50
 *   0x14130431d sub_1412159a0
 *   0x141304344 (indirect)
 *   0x141304359 sub_141215d50
 *   0x141304374 sub_141215d50
 *   0x141304386 sub_141215d50
 *   0x1413043bd sub_1412159a0
 *   0x1413043ed (indirect)
 *   0x141304402 sub_141215d50
 *   0x14130441a sub_1411f1920
 *   0x141304432 sub_1411f1a40
 *   0x141304441 sub_1411f1b40
 *   0x14130444d sub_1411f1920
 *   0x141304465 sub_1411f1a40
 *   0x141304474 sub_1411f1b40
 *   0x141304480 sub_1411f1920
 *   0x141304498 sub_1411f1a40
 *   0x1413044a7 sub_1411f1b40
 *   0x1413044be (indirect)
 *   0x1413044d3 sub_141215d50
 *   0x1413044e9 sub_141215960
 *   0x1413044f2 sub_1411f1920
 *   0x14130450a sub_1411f1a40
 *   0x141304519 sub_1411f1b40
 *   0x141304530 sub_1411f1920
 *   0x141304548 sub_1411f1a40
 *   0x141304557 sub_1411f1b40
 *   0x14130456d sub_141215d50
 *   0x141304582 sub_1412159a0
 *   0x14130458b sub_1411f1920
 *   0x1413045a3 sub_1411f1a40
 *   0x1413045b2 sub_1411f1b40
 *   0x1413045d2 sub_1411f1920
 *   0x1413045ea sub_1411f1a40
 *   0x1413045fb sub_1411f1b40
 * structure: 23 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f628d0 "tls-version"
 *   0x141f80dcc "keylen"
 *   0x141f810d0 "tlsaad"
 *   0x141f810f0 "tls1multi_maxsndfrag"
 *   0x141f81120 "tls1multi_aad"
 *   0x141f81130 "tls1multi_interleave"
 *   0x141f81160 "tls1multi_enc"
 *   0x141f81170 "tls1multi_encin"
 *   0x141f81194 "mackey"
 *   0x141fe4050 "aes_set_ctx_params"
 *   0x141fe4068 "providers\\implementations\\ciphers\\cipher_aes_cbc_hmac_sha.c"
 * interface:
 *   signature: i32@rax aes_set_ctx_params(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141301a00_0 (likely: the first parameter of 27 functions, structs.tsv)
 */
struct s_1413041f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[32];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[36];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[352];
    uint64_t f0x1d0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413041f0_0) == 472, "");

struct s_1413041f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413041f0_32) == 32, "");

struct s_141215ab0_0; /* likely: accessed elsewhere (types.h) */

struct s_1413041f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413041f0_33) == 32, "");

struct s_1412159c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1413041f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413041f0_34) == 24, "");

struct s_1413041f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413041f0_35) == 32, "");

struct s_1413041f0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413041f0_36) == 28, "");

// 0x1413041f0 aes_set_ctx_params (1082 bytes)
// likely: the result (heuristic)
int32_t aes_set_ctx_params(struct s_1413041f0_0 *a1, void *a2)
{
    void *v1;
    struct s_1413041f0_32 *v2;
    struct s_141215ab0_0 *v3;
    struct s_1413041f0_33 *v4;
    struct s_1412159c0_0 *v5;
    struct s_1413041f0_34 *v6;
    struct s_1412159c0_0 *v7;
    struct s_1413041f0_35 *v8;
    struct s_1413041f0_36 *v9;
    struct s_141215ab0_0 *v10;
    struct s_1412159c0_0 *v11;
    uint64_t v12;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    v1 = (void *)a1->f0x1d0_64;
    if (a2 == NULL) {
        return 1;
    }
    v2 = (struct s_1413041f0_32 *)sub_141215d50(a2, "mackey");
    if (v2 != NULL) {
        if (v2->f0x8_32 != 5) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\cipher_aes_cbc_hmac_sha.c", 103, "aes_set_ctx_params");
            sub_1411f1b40(57, 103, 0) /* likely */;
            return 0;
        }
        VTCALL(v1, 3)(a1, v2->f0x10_64, v2->f0x18_64) /* likely */;
    }
    v3 = (struct s_141215ab0_0 *)sub_141215d50(a2, "tls1multi_maxsndfrag");
    if (v3 != NULL) {
        if ((uint32_t)sub_141215960(v3, (void *)a1 + 480) == 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\cipher_aes_cbc_hmac_sha.c", 114, "aes_set_ctx_params");
            sub_1411f1b40(57, 103, 0) /* likely */;
            return 0;
        }
    }
    v4 = (struct s_1413041f0_33 *)sub_141215d50(a2, "tls1multi_aad");
    if (v4 != NULL) {
        v5 = (struct s_1412159c0_0 *)sub_141215d50(a2, "tls1multi_interleave");
        if (v4->f0x8_32 == 5 && v5 != NULL) {
            if ((uint32_t)sub_1412159a0(v5, local_20) != 0) {
                local_30 = v4->f0x10_64;
                local_28 = v4->f0x18_64;
                if ((int32_t)VTCALL(v1, 6)(a1, &local_38) /* likely */ >= 1) goto L_b14;
                return 0;
            }
        }
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\ciphers\\cipher_aes_cbc_hmac_sha.c", 133, "aes_set_ctx_params");
        sub_1411f1b40(57, 103, 0) /* likely */;
        return 0;
    }
L_b14:
    v6 = (struct s_1413041f0_34 *)sub_141215d50(a2, "tls1multi_enc");
    if (v6 != NULL) {
        v7 = (struct s_1412159c0_0 *)sub_141215d50(a2, "tls1multi_interleave");
        v8 = (struct s_1413041f0_35 *)sub_141215d50(a2, "tls1multi_encin");
        if (v6->f0x8_32 == 5 && v8 != NULL && v8->f0x8_32 == 5 && v7 != NULL) {
            if ((uint32_t)sub_1412159a0(v7, local_20) != 0) {
                local_38 = v6->f0x10_64;
                local_30 = v8->f0x10_64;
                local_28 = v8->f0x18_64;
                if ((int32_t)VTCALL(v1, 7)(a1, &local_38) /* likely */ >= 1) goto L_b21;
                return 0;
            }
        }
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\ciphers\\cipher_aes_cbc_hmac_sha.c", 163, "aes_set_ctx_params");
        sub_1411f1b40(57, 103, 0) /* likely */;
        return 0;
    }
L_b21:
    v9 = (struct s_1413041f0_36 *)sub_141215d50(a2, "tlsaad");
    if (v9 != NULL) {
        if (v9->f0x8_32 != 5) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\cipher_aes_cbc_hmac_sha.c", 177, "aes_set_ctx_params");
            sub_1411f1b40(57, 103, 0) /* likely */;
            return 0;
        }
        if ((int32_t)VTCALL(v1, 4)(a1, v9->f0x10_64, v9->f0x18_32) /* likely */ < 1) {
            return 0;
        }
    }
    v10 = (struct s_141215ab0_0 *)sub_141215d50(a2, "keylen");
    if (v10 != NULL) {
        if ((uint32_t)sub_141215960(v10, &shadow_0) == 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\cipher_aes_cbc_hmac_sha.c", 189, "aes_set_ctx_params");
            sub_1411f1b40(57, 103, 0) /* likely */;
            return 0;
        }
        if (a1->f0x18_64 != shadow_0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\cipher_aes_cbc_hmac_sha.c", 193, "aes_set_ctx_params");
            sub_1411f1b40(57, 105, 0) /* likely */;
            return 0;
        }
    }
    v11 = (struct s_1412159c0_0 *)sub_141215d50(a2, "tls-version");
    if (v11 == NULL) {
        return 1;
    }
    if ((uint32_t)sub_1412159a0(v11, (void *)a1 + 64) == 0) {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\ciphers\\cipher_aes_cbc_hmac_sha.c", 201, "aes_set_ctx_params");
        sub_1411f1b40(57, 103, 0) /* likely */;
        return 0;
    }
    if (a1->f0x40_32 - 768 <= 1) {
        v12 = a1->f0x68_64;
        if (v12 <= 15) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\cipher_aes_cbc_hmac_sha.c", 207, "aes_set_ctx_params");
            sub_1411f1b40(57, 0xc0103, 0) /* likely */;
            return 0;
        }
        a1->f0x68_64 = v12 - 16;
    }
    return 1;
}
