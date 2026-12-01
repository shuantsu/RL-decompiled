/* sub_14121bcb0 @ 0x14121bcb0
 * source (likely, from 1 reporter call): crypto\evp\m_sigver.c:496
 * contains code of (likely; no name: none is this function's alone): EVP_DigestSignFinal (crypto\evp\m_sigver.c:496)
 * 734 bytes, 46 blocks, 207 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14121bcc1 __chkstk
 *   0x14121bd1c EVP_PKEY_CTX_dup
 *   0x14121bd3e (indirect)
 *   0x14121bd47 sub_141218840
 *   0x14121bd59 (indirect)
 *   0x14121bd67 (indirect)
 *   0x14121bd8c (indirect)
 *   0x14121bdbb (indirect)
 *   0x14121bdd5 (indirect)
 *   0x14121bddf EVP_PKEY_CTX_dup
 *   0x14121be00 (indirect)
 *   0x14121be09 sub_141218840
 *   0x14121be42 (indirect)
 *   0x14121be55 sub_1411f7bf0
 *   0x14121be5e sub_1411f8690
 *   0x14121be75 EVP_MD_CTX_copy_ex
 *   0x14121be81 sub_1411f85e0
 *   0x14121bea1 (indirect)
 *   0x14121beb3 sub_1411f7bf0
 *   0x14121bebd sub_1411f85e0
 *   0x14121beea EVP_PKEY_sign
 *   0x14121bf05 (indirect)
 *   0x14121bf0d sub_1411f3b90
 *   0x14121bf28 EVP_PKEY_sign
 *   0x14121bf38 sub_1411f1920
 *   0x14121bf50 sub_1411f1a40
 *   0x14121bf60 sub_1411f1b40
 *   0x14121bf72 __security_check_cookie
 * structure: 26 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f849f8 "crypto\\evp\\m_sigver.c"
 *   0x141f84a50 "EVP_DigestSignFinal"
 * interface:
 *   signature: i64@rax sub_14121bcb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403cd120_0 (likely: the first parameter of 73 functions, structs.tsv)
 */
struct s_14121bcb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411f3b90_0 * */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[12];
    uint64_t f0x28_64; /* struct s_14121bcb0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121bcb0_0) == 48, "");

struct s_14121bcb0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[36];
            uint64_t f0x28_64; /* struct s_14121bcb0_33 * */
            uint64_t f0x30_64;
            uint8_t _pad_0x38[64];
            uint64_t f0x78_64; /* pointer */
            uint8_t _pad_0x80[32];
            uint8_t f0xa0_8;
            uint8_t _pad_0xa1[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[160];
            uint32_t f0xa0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121bcb0_32) == 164, "");

struct s_14121bcb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121bcb0_33) == 128, "");

struct s_14121bcb0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14121bcb0_35 * */
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121bcb0_34) == 56, "");

struct s_14121bcb0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121bcb0_35) == 128, "");

struct s_14121bcb0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121bcb0_36) == 128, "");

struct s_14121bcb0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14121bcb0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121bcb0_37) == 48, "");

struct s_14121bcb0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121bcb0_38) == 128, "");

struct s_1411f3b90_0; /* likely: accessed elsewhere (types.h) */

// 0x14121bcb0 sub_14121bcb0 (734 bytes)
// likely: the result (heuristic)
uint64_t sub_14121bcb0(struct s_14121bcb0_0 *a1, void *a2, void *a3)
{
    struct s_14121bcb0_32 *v1;
    uint64_t v2, v4, v6, v9, v11, v14;
    struct s_14121bcb0_33 *v3;
    struct s_14121bcb0_34 *v5;
    void *v7, *v8;
    int32_t v10;
    uint32_t v12, v16;
    struct s_14121bcb0_37 *v13;
    struct s_14121bcb0_38 *v15;
    struct s_14121bcb0_36 *v17;
    uint32_t local_88;
    uint8_t local_78[64];

    __chkstk();
    v1 = (struct s_14121bcb0_32 *)a1->f0x28_64;
    if (v1 != NULL) {
        if (v1->f0x0_32 == 128) {
            v2 = v1->f0x30_64;
            if (v2 != 0) {
                v3 = (struct s_14121bcb0_33 *)v1->f0x28_64;
                if (v3 != NULL) {
                    if (a2 == NULL) {
                        v4 = ((fn_t)v3->f0x78_64)(v2, a2, a3, 0) /* likely */;
                        return v4;
                    }
                    if ((a1->f0x18_32 & 0x200) != 0) {
                        v4 = ((fn_t)v3->f0x78_64)(v2, a2, a3, *(uint64_u *)a3) /* likely */;
                        return v4;
                    }
                    v5 = (struct s_14121bcb0_34 *)EVP_PKEY_CTX_dup(v1);
                    if (v5 == NULL) {
                        return 0;
                    }
                    v6 = ((fn_t)*(uint64_u *)(v5->f0x28_64 + 120))(v5->f0x30_64, a2, a3, *(uint64_u *)a3) /* likely */;
                    sub_141218840(v5);
                    return (uint32_t)v6;
                }
            }
        }
        v7 = (void *)v1->f0x78_64;
        if (v7 != NULL) {
            if ((v1->f0xa0_8 & 1) != 0) {
                if ((uint32_t)VTCALL(v7, 31)(v1, a1) /* likely */ == 0) {
                    return 0;
                }
            }
            v8 = (void *)v1->f0x78_64;
            v1->f0xa0_32 = v1->f0xa0_32 & 0xfffffffe;
            if ((*(uint8_t *)(v8 + 4) & 4) == 0) {
                v9 = *(uint64_u *)(v8 + 120);
                if (a2 == NULL) {
                    if (v9 == 0) {
                        v10 = (uint32_t)sub_1411f3b90(a1->f0x8_64);
                        if (v10 < 0) {
                            return 0;
                        }
                        if ((int32_t)EVP_PKEY_sign(v1, 0, a3, 0, (int64_t)v10) < 1) {
                            return 0;
                        }
                        return 1;
                    }
                    v11 = ((fn_t)v9)(v1, 0, a3, a1) /* likely */;
                } else {
                    v12 = a1->f0x18_32 & 0x200;
                    local_88 = 0;
                    if (v12 == 0) {
                        v13 = (struct s_14121bcb0_37 *)sub_1411f8690();
                        if (v13 == NULL) {
                            return 0;
                        }
                        if ((uint32_t)EVP_MD_CTX_copy_ex(v13, a1) == 0) {
                            sub_1411f85e0(v13);
                            return 0;
                        }
                        if (v9 == 0) {
                            v14 = sub_1411f7bf0(v13, local_78, &local_88);
                        } else {
                            v15 = (struct s_14121bcb0_38 *)v13->f0x28_64;
                            v14 = VCALL(&v15->f0x78_64, 15)(v15, a2, a3, v13) /* likely */;
                        }
                        sub_1411f85e0(v13);
                        v16 = v14;
                    } else {
                        if (v9 == 0) {
                            v16 = (uint32_t)sub_1411f7bf0(a1, local_78, &local_88);
                            goto L_b34;
                        }
                        v16 = (uint32_t)((fn_t)v9)(v1, a2, a3, a1) /* likely */;
                    }
                    if (v9 != 0) {
                        return v16;
                    }
                L_b34:
                    if (v16 == 0) {
                        return v16;
                    }
                    v11 = EVP_PKEY_sign(v1, a2, a3, local_78, local_88);
                }
                if ((int32_t)v11 > 0) {
                    return 1;
                }
                return 0;
            }
            if (a2 == NULL) {
                v4 = VTCALL(v8, 15)(v1, 0, a3, a1) /* likely */;
                return v4;
            }
            if ((a1->f0x18_32 & 0x200) != 0) {
                v4 = VTCALL(v8, 15)(v1, a2, a3, a1) /* likely */;
                return v4;
            }
            v17 = (struct s_14121bcb0_36 *)EVP_PKEY_CTX_dup(v1);
            if (v17 == NULL) {
                return 0;
            }
            v16 = (uint32_t)VCALL(&v17->f0x78_64, 15)(v17, a2, a3, a1) /* likely */;
            sub_141218840(v17);
            return v16;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\evp\\m_sigver.c", 496, "EVP_DigestSignFinal");
    sub_1411f1b40(6, 134, 0) /* likely */;
    return 0;
}
