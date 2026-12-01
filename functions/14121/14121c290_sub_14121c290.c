/* sub_14121c290 @ 0x14121c290
 * source (likely, from 1 reporter call): crypto\evp\m_sigver.c:621
 * contains code of (likely; no name: none is this function's alone): EVP_DigestVerifyFinal (crypto\evp\m_sigver.c:621)
 * 540 bytes, 32 blocks, 140 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14121c29d __chkstk
 *   0x14121c2f8 (indirect)
 *   0x14121c306 EVP_PKEY_CTX_dup
 *   0x14121c325 (indirect)
 *   0x14121c331 sub_141218840
 *   0x14121c359 (indirect)
 *   0x14121c39b (indirect)
 *   0x14121c3b1 sub_1411f7bf0
 *   0x14121c3bd sub_1411f8690
 *   0x14121c3d0 EVP_MD_CTX_copy_ex
 *   0x14121c3dc sub_1411f85e0
 *   0x14121c3f9 __security_check_cookie
 *   0x14121c423 (indirect)
 *   0x14121c438 sub_1411f7bf0
 *   0x14121c442 sub_1411f85e0
 *   0x14121c467 EVP_PKEY_verify
 *   0x14121c478 sub_1411f1920
 *   0x14121c490 sub_1411f1a40
 *   0x14121c4a0 sub_1411f1b40
 * structure: 16 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f849f8 "crypto\\evp\\m_sigver.c"
 *   0x141f84a68 "EVP_DigestVerifyFinal"
 * interface:
 *   signature: i64@rax sub_14121c290(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403cd120_0 (likely: the first parameter of 73 functions, structs.tsv)
 */
struct s_14121c290_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[12];
    uint64_t f0x28_64; /* struct s_14121c290_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121c290_0) == 48, "");

struct s_14121c290_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[36];
            uint64_t f0x28_64; /* struct s_14121c290_33 * */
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
_Static_assert(sizeof(struct s_14121c290_32) == 164, "");

struct s_14121c290_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121c290_33) == 160, "");

struct s_14121c290_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14121c290_35 * */
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121c290_34) == 56, "");

struct s_14121c290_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121c290_35) == 160, "");

struct s_14121c290_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14121c290_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121c290_36) == 48, "");

struct s_14121c290_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121c290_37) == 128, "");

// 0x14121c290 sub_14121c290 (540 bytes)
// likely: the result (heuristic)
uint64_t sub_14121c290(struct s_14121c290_0 *a1, void *a2, uint64_t a3)
{
    struct s_14121c290_32 *v1;
    uint64_t v2, v4, v6, v8, v10;
    struct s_14121c290_33 *v3;
    struct s_14121c290_34 *v5;
    void *v7;
    struct s_14121c290_36 *v9;
    struct s_14121c290_37 *v11;
    uint32_t v12;
    uint64_t local_98;
    uint32_t local_88;
    uint8_t local_78[64];

    __chkstk();
    v1 = (struct s_14121c290_32 *)a1->f0x28_64;
    local_88 = 0;
    if (v1 != NULL) {
        if (v1->f0x0_32 == 256) {
            v2 = v1->f0x30_64;
            if (v2 != 0) {
                v3 = (struct s_14121c290_33 *)v1->f0x28_64;
                if (v3 != NULL) {
                    if ((a1->f0x18_32 & 0x200) != 0) {
                        v4 = ((fn_t)v3->f0x98_64)(v2) /* likely */;
                        return v4;
                    }
                    v5 = (struct s_14121c290_34 *)EVP_PKEY_CTX_dup(v1);
                    if (v5 == NULL) {
                        return 0;
                    }
                    v6 = ((fn_t)*(uint64_u *)(v5->f0x28_64 + 152))(v5->f0x30_64, a2, a3) /* likely */;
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
            v1->f0xa0_32 = v1->f0xa0_32 & 0xfffffffe;
            v8 = *(uint64_u *)(v1->f0x78_64 + 136);
            if ((a1->f0x18_32 & 0x200) == 0) {
                v9 = (struct s_14121c290_36 *)sub_1411f8690();
                if (v9 == NULL) {
                    return 0xffffffff;
                }
                if ((uint32_t)EVP_MD_CTX_copy_ex(v9, a1) == 0) {
                    sub_1411f85e0(v9);
                    return 0xffffffff;
                }
                if (v8 == 0) {
                    v10 = sub_1411f7bf0(v9, local_78, &local_88);
                } else {
                    v11 = (struct s_14121c290_37 *)v9->f0x28_64;
                    v10 = VCALL(&v11->f0x78_64, 17)(v11, a2, (uint32_t)a3, v9) /* likely */;
                }
                sub_1411f85e0(v9);
                v12 = v10;
            } else {
                if (v8 == 0) {
                    v12 = (uint32_t)sub_1411f7bf0(a1, local_78, &local_88);
                    goto L_b26;
                }
                v12 = (uint32_t)((fn_t)v8)(v1, a2, (uint32_t)a3, a1) /* likely */;
            }
            if (v8 != 0) {
                return v12;
            }
        L_b26:
            if (v12 == 0) {
                return v12;
            }
            local_98 = local_88;
            v4 = EVP_PKEY_verify(v1, a2, a3, local_78) /* likely */;
            return v4;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\evp\\m_sigver.c", 621, "EVP_DigestVerifyFinal");
    sub_1411f1b40(6, 134, 0) /* likely */;
    return 0;
}
