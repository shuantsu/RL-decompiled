/* sub_141283250 @ 0x141283250
 * source (likely, from 5 reporter calls): crypto\evp\evp_pkey.c:41-91
 * contains code of (likely; no name: none is this function's alone): evp_pkcs82pkey_legacy (crypto\evp\evp_pkey.c:41-55, in 2 functions)
 * 653 bytes, 24 blocks, 152 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14128325c __chkstk
 *   0x141283290 sub_141283210
 *   0x1412832f0 sub_14122fcb0
 *   0x14128330a sub_14122f460
 *   0x141283329 sub_1412830e0
 *   0x14128333e EVP_PKEY_new
 *   0x14128334b sub_1411f1920
 *   0x141283361 sub_1411f1a40
 *   0x141283371 sub_1411f1b40
 *   0x141283380 sub_1411f2410
 *   0x14128338a sub_1411fb800
 *   0x1412833a0 sub_1412373c0
 *   0x1412833a5 sub_1411f1920
 *   0x1412833bd sub_1411f1a40
 *   0x1412833d6 sub_1411f1b40
 *   0x1412833fc (indirect)
 *   0x141283417 (indirect)
 *   0x14128341d sub_1411f1920
 *   0x141283435 sub_1411f1a40
 *   0x141283441 sub_1411f1920
 *   0x141283459 sub_1411f1a40
 *   0x14128346a sub_1411f1b40
 *   0x141283472 sub_1411fa4c0
 *   0x141283499 sub_1411e1820
 *   0x1412834a1 sub_14122e240
 *   0x1412834ca __security_check_cookie
 * structure: 11 ifs, 0 switches, 0 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f64f30 "DER"
 *   0x141f86060 "PrivateKeyInfo"
 *   0x141f8ab30 "TYPE=%s"
 *   0x141f9d978 "evp_pkcs82pkey_legacy"
 *   0x141f9d990 "crypto\\evp\\evp_pkey.c"
 * interface:
 *   signature: i64@rax sub_141283250(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14122e240_0; /* likely: accessed elsewhere (types.h) */

struct s_141283250_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141283250_32) == 16, "");

struct s_1411f2410_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f24e0_2; /* likely: accessed elsewhere (types.h) */

// 0x141283250 sub_141283250 (653 bytes)
// likely: the result (heuristic)
uint64_t sub_141283250(uint64_t a1, uint64_t a2, uint64_t a3)
{
    int32_t v1;
    uint64_t v2, v6, v9, v10, v11;
    struct s_14122e240_0 *v3;
    struct s_141283250_32 *v4, *v5, *v7;
    void *v8;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint8_t local_98[80];

    __chkstk();
    local_c0 = 0;
    local_c8 = 0;
    v1 = (uint32_t)sub_141283210(a1, &local_c8);
    if (v1 < 1) {
        return 0;
    }
    v2 = local_c8;
    if (v2 == 0) {
        return 0;
    }
    local_a8 = v2;
    local_b0 = v1;
    v3 = (struct s_14122e240_0 *)sub_14122fcb0(&local_c0, "DER", "PrivateKeyInfo", 0, 135, a2, a3);
    if (v3 != NULL) {
        if ((uint32_t)sub_14122f460(v3, &local_a8, &local_b0) != 0) goto L_b20;
    }
    if ((uint32_t)sub_1412830e0(&local_b8, 0, 0, 0, a1) == 0) {
        v4 = NULL;
        local_c0 = (uint64_t)v4;
    } else {
        v5 = (struct s_141283250_32 *)EVP_PKEY_new();
        if (v5 != NULL) {
            v6 = sub_1411fb800(v5, (uint32_t)sub_1411f2410(local_b8));
            if ((uint32_t)v6 == 0) {
                sub_1412373c0(local_98, (uint32_t)(v6 + 80), local_b8);
                sub_1411f1920();
                sub_1411f1a40("crypto\\evp\\evp_pkey.c", 41, "evp_pkcs82pkey_legacy");
                sub_1411f1b40(6, 118, "TYPE=%s", local_98) /* likely */;
                sub_1411fa4c0(v5);
                v7 = NULL;
                local_c0 = (uint64_t)v7;
                goto L_b20;
            }
            v8 = (void *)v5->f0x8_64;
            v9 = *(uint64_u *)(v8 + 312);
            if (v9 == 0) {
                v10 = *(uint64_u *)(v8 + 64);
                if (v10 == 0) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\evp\\evp_pkey.c", 55, "evp_pkcs82pkey_legacy");
                    v11 = 144;
                } else {
                    if ((uint32_t)((fn_t)v10)(v5, a1) /* likely */ != 0) goto L_b18;
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\evp\\evp_pkey.c", 51, "evp_pkcs82pkey_legacy");
                    v11 = 145;
                }
                sub_1411f1b40(6, v11, 0) /* likely */;
                sub_1411fa4c0(v5);
                v5 = NULL;
            } else {
                if ((uint32_t)((fn_t)v9)(v5, a1, a2, a3) /* likely */ != 0) {
                    local_c0 = (uint64_t)v5;
                    goto L_b20;
                }
                sub_1411fa4c0(v5);
                v5 = NULL;
            }
        } else {
            sub_1411f1920();
            sub_1411f1a40("crypto\\evp\\evp_pkey.c", (uint32_t)((uint64_t)v5 + 35), "evp_pkcs82pkey_legacy");
            sub_1411f1b40((uint32_t)((uint64_t)v5 + 6), 0xc0100, 0) /* likely */;
            v5 = NULL;
        }
    L_b18:
        local_c0 = (uint64_t)v5;
    }
L_b20:
    sub_1411e1820(local_c8, (int64_t)v1, "crypto\\evp\\evp_pkey.c", 91) /* likely */;
    sub_14122e240(v3);
    return local_c0;
}
