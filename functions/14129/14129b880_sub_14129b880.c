/* sub_14129b880 @ 0x14129b880
 * source (likely, from 3 reporter calls): crypto\x509\v3_skid.c:104
 * contains code of (likely; no name: none is this function's alone): s2i_ASN1_OCTET_STRING (crypto\x509\v3_skid.c), ossl_x509_pubkey_hash (crypto\x509\v3_skid.c, in 2 functions), s2i_skey_id (crypto\x509\v3_skid.c:104)
 * 660 bytes, 35 blocks, 161 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14129b888 __chkstk
 *   0x14129b8c4 sub_1411f0e60
 *   0x14129b90e sub_1411f0e60
 *   0x14129b92e __security_check_cookie
 *   0x14129b962 sub_1411f1920
 *   0x14129b978 sub_1411f1a40
 *   0x14129b986 sub_1411f1b40
 *   0x14129b99d sub_1411e7a70
 *   0x14129b9bb sub_1411f8750
 *   0x14129b9cc sub_1411f0e60
 *   0x14129b9dc sub_1411f87a0
 *   0x14129b9fd sub_1411e6560
 *   0x14129ba20 sub_1411f7790
 *   0x14129ba36 sub_141237fc0
 *   0x14129ba42 sub_1411f87a0
 *   0x14129ba55 sub_1411f87a0
 *   0x14129ba5d sub_1411f0cf0
 *   0x14129ba6a sub_1411f1920
 *   0x14129ba82 sub_1411f1a40
 *   0x14129ba91 sub_1411f1b40
 *   0x14129ba9d sub_1411f0e60
 *   0x14129baaa sub_1411f1920
 *   0x14129bac0 sub_1411f1a40
 *   0x14129bad0 sub_1411f1b40
 *   0x14129bae5 ossl_hexstr2buf_sep
 *   0x14129baf6 sub_1411f0cf0
 * structure: 16 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f591fc "SHA1"
 *   0x141f8ca80 "none"
 *   0x141fb8088 "s2i_ASN1_OCTET_STRING"
 *   0x141fb80a0 "crypto\\x509\\v3_skid.c"
 *   0x141fb80b8 "ossl_x509_pubkey_hash"
 *   0x141fb80d0 "hash"
 *   0x141fb80d8 "s2i_skey_id"
 * interface:
 *   signature: i64@rax sub_14129b880(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14129b880_1 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[15];
    uint64_t f0x10_64; /* struct s_14129b880_32 * */
    uint64_t f0x18_64; /* struct s_14129b880_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129b880_1) == 32, "");

struct s_14129b880_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1411e7a70_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129b880_32) == 88, "");

struct s_14129b880_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1411e7a70_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129b880_33) == 40, "");

struct s_1411e7a70_2; /* likely: accessed elsewhere (types.h) */

struct s_1411f87a0_0; /* likely: accessed elsewhere (types.h) */

struct s_141242ee0_0; /* likely: accessed elsewhere (types.h) */

struct s_14129b880_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129b880_34) == 16, "");

// 0x14129b880 sub_14129b880 (660 bytes)
// likely: the result (heuristic)
uint64_t sub_14129b880(uint64_t a1, struct s_14129b880_1 *a2, void *a3)
{
    uint64_t v1, v2, v4;
    struct s_141242ee0_0 *v3;
    struct s_14129b880_32 *v5;
    struct s_1411e7a70_2 *v6;
    struct s_14129b880_33 *v7;
    struct s_1411f87a0_0 *v8;
    uint32_t local_88;
    uint32_t local_84;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[64];

    __chkstk();
    v1 = 0;
    for (;;) {
        if (*(uint8_t *)(a3 + v1) == *(uint8_t *)("none" + v1)) goto continue_14129b8c2;
        v2 = 0;
        for (;;) {
            if (*(uint8_t *)(a3 + v2) == *(uint8_t *)("hash" + v2)) goto continue_14129b8f6;
            v3 = (struct s_141242ee0_0 *)sub_1411f0e60();
            if (v3 == NULL) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\x509\\v3_skid.c", (uint32_t)((uint64_t)v3 + 40), "s2i_ASN1_OCTET_STRING");
                sub_1411f1b40((uint32_t)((uint64_t)v3 + 34), 0xc0100, 0) /* likely */;
                v3 = NULL;
                break;
            }
            v4 = ossl_hexstr2buf_sep(a3, &local_88);
            *(uint64_u *)((void *)v3 + 8) = v4;
            if (v4 != 0) {
                *(uint32_u *)v3 = local_88;
                break;
            }
            sub_1411f0cf0(v3);
            v3 = NULL;
            break;
        continue_14129b8f6:
            if (v2 == 4) {
                if (a2 != NULL) {
                    if ((a2->f0x0_8 & 1) != 0) {
                        v3 = (struct s_141242ee0_0 *)sub_1411f0e60();
                        return (uint64_t)v3;
                    }
                    v5 = (struct s_14129b880_32 *)a2->f0x10_64;
                    if (v5 != NULL) {
                        v6 = (struct s_1411e7a70_2 *)v5->f0x50_64;
                    } else {
                        v7 = (struct s_14129b880_33 *)a2->f0x18_64;
                        if (v7 == NULL) goto L_14129ba6a;
                        v6 = (struct s_1411e7a70_2 *)v7->f0x20_64;
                    }
                    if (v6 == NULL) {
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\x509\\v3_skid.c", (uint32_t)((uint64_t)v6 + 67), "ossl_x509_pubkey_hash");
                        sub_1411f1b40((uint32_t)((uint64_t)v6 + 34), (uint32_t)((uint64_t)v6 + 114), 0) /* likely */;
                        return 0;
                    }
                    if ((uint32_t)sub_1411e7a70(&local_78, &local_80, v6) == 0) {
                        return 0;
                    }
                    v8 = (struct s_1411f87a0_0 *)sub_1411f8750(local_78, "SHA1", local_80);
                    if (v8 == NULL) {
                        return 0;
                    }
                    v3 = (struct s_141242ee0_0 *)sub_1411f0e60();
                    if (v3 == NULL) {
                        sub_1411f87a0(v8);
                        return 0;
                    }
                    sub_1411e6560(0, &local_70, &local_84, 0, v6);
                    if ((uint32_t)sub_1411f7790(local_70, (int64_t)(int32_t)local_84, local_68, &local_88, v8, 0) != 0) {
                        if ((uint32_t)sub_141237fc0(v3, local_68, local_88) != 0) {
                            sub_1411f87a0(v8);
                            return (uint64_t)v3;
                        }
                    }
                    sub_1411f87a0(v8);
                    sub_1411f0cf0(v3);
                    return 0;
                }
            L_14129ba6a:
                sub_1411f1920();
                sub_1411f1a40("crypto\\x509\\v3_skid.c", 104, "s2i_skey_id");
                sub_1411f1b40(34, 125, 0) /* likely */;
                return 0;
            }
            v2 = v2 + 1;
        }
        return (uint64_t)v3;
    continue_14129b8c2:
        if (v1 == 4) {
            v3 = (struct s_141242ee0_0 *)sub_1411f0e60();
            break;
        }
        v1 = v1 + 1;
    }
    return (uint64_t)v3;
}
