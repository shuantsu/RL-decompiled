/* sub_141705090 @ 0x141705090
 * 1151 bytes, 57 blocks, 264 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141705145 (indirect)
 *   0x1417051b9 sub_1416ebac0
 *   0x1417051cc sub_1416e8fe0
 *   0x1417051f1 CertOpenStore (import)
 *   0x1417051ff GetLastError (import)
 *   0x141705211 sub_1416fffd0
 *   0x141705223 sub_1416e8fe0
 *   0x14170526a sub_141705510
 *   0x141705283 memset (import)
 *   0x14170529c CertCreateCertificateChainEngine (import)
 *   0x1417052a6 GetLastError (import)
 *   0x1417052b8 sub_1416fffd0
 *   0x1417052ca sub_1416e8fe0
 *   0x14170533a CertGetCertificateChain (import)
 *   0x141705344 GetLastError (import)
 *   0x141705356 sub_1416fffd0
 *   0x141705368 sub_1416e8fe0
 *   0x1417053a1 sub_1416e8fe0
 *   0x1417053b9 sub_1416e8fe0
 *   0x1417053d0 sub_1416e8fe0
 *   0x1417053e7 sub_1416e8fe0
 *   0x1417053fe sub_1416e8fe0
 *   0x14170540c sub_1416e8fe0
 *   0x141705453 sub_141705940
 *   0x141705468 sub_1416ff800
 *   0x14170547a sub_1416e8fe0
 *   0x1417054b6 CertFreeCertificateChainEngine (import)
 *   0x1417054c6 CertCloseStore (import)
 *   0x1417054de CertFreeCertificateChain (import)
 *   0x1417054ee CertFreeCertificateContext (import)
 *   0x141705500 __security_check_cookie
 * structure: 24 ifs, 0 switches, 0 loops, 13 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142063c90 "schannel: this version of Windows is too old to support cert..."
 *   0x142064750 "schannel: Failed to read remote certificate context: %s"
 *   0x142067a80 "schannel: failed to create certificate store: %s"
 *   0x142067ab8 "schannel: failed to create certificate chain engine: %s"
 *   0x142067af0 "schannel: CertGetCertificateChain failed: %s"
 *   0x142067b20 "schannel: CertGetCertificateChain trust error CERT_TRUST_IS_..."
 *   0x142067b70 "schannel: CertGetCertificateChain trust error CERT_TRUST_IS_..."
 *   0x142067bc0 "schannel: CertGetCertificateChain trust error CERT_TRUST_IS_..."
 *   0x142067c10 "schannel: CertGetCertificateChain trust error CERT_TRUST_IS_..."
 *   0x142067c60 "schannel: CertGetCertificateChain trust error CERT_TRUST_REV..."
 *   0x142067cb8 "schannel: CertGetCertificateChain error mask: 0x%08x"
 * globals:
 *   0x142536af0 g_142536af0 read 8
 * interface:
 *   signature: i32@rax sub_141705090(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416da050_0 (likely: the first parameter of 21 functions, structs.tsv)
 */
struct s_141705090_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141705090_32 * */
    uint8_t _pad_0x8[200];
    uint64_t f0xd0_64; /* pointer */
    uint8_t _pad_0xd8[128];
    uint64_t f0x158_64; /* pointer */
    uint8_t _pad_0x160[12];
    uint32_t f0x16c_32;
    uint8_t _pad_0x170[240];
    uint64_t f0x260_64;
    uint8_t _pad_0x268[240];
    uint64_t f0x358_64;
    uint8_t _pad_0x360[49];
    uint8_t f0x391_8;
    uint8_t _pad_0x392[22];
    uint64_t f0x3a8_64;
    uint8_t _pad_0x3b0[49];
    uint8_t f0x3e1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141705090_0) == 994, "");

struct s_141705090_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2731];
    uint8_t f0xaab_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141705090_32) == 2732, "");

struct s_141705090_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141705090_33) == 16, "");

struct s_141705090_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141705090_34) == 96, "");

struct s_141705090_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141705090_35) == 40, "");

struct s_141705090_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[107];
    uint8_t f0x6b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141705090_36) == 108, "");

struct s_141705090_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141705090_37) == 24, "");

struct s_141705090_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141705090_38) == 8, "");

// 0x141705090 sub_141705090 (1151 bytes)
// likely: the result (heuristic)
int32_t sub_141705090(struct s_141705090_0 *a1, int32_t a2)
{
    struct s_141705090_32 *v1;
    uint32_t v2, v5, v9, v14, v15;
    void *v3;
    uint64_t v4, v7, v8, v10, v11, v13, v17, v18, v19;
    struct s_141705090_35 *v6;
    uint8_t v12, v16;
    uint64_t local_188;
    uint64_t local_180;
    uint64_t local_178;
    uint8_t local_170[8];
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint32_t local_148;
    uint64_t local_108;
    uint8_t local_c8[128];

    v1 = (struct s_141705090_32 *)a1->f0x0_64;
    v2 = a1->f0x16c_32;
    local_188 = 0;
    local_180 = 0;
    local_178 = 0;
    if (v2 != 2 || *(uint32_u *)((void *)a1 + (a1->f0x260_64 != -1 ? (uint32_t)808 : 784)) == 2) {
        v3 = (void *)a1->f0xd0_64;
    } else {
        v3 = (void *)a1->f0x158_64;
    }
    v4 = (uint64_t)a1 + (int64_t)a2 * 24 + 744;
    v5 = (uint32_t)((fn_t)*(uint64_u *)(*(uint64_u *)&g_142536af0 + 88))(*(uint64_u *)(*(uint64_u *)v4 + 8), 83, &local_188) /* likely */;
    if (v5 == 0) {
        v6 = (struct s_141705090_35 *)local_188;
        if (v6 != NULL) {
            if (a1->f0x16c_32 != 2 || *(uint32_u *)((void *)a1 + (a1->f0x260_64 != -1 ? (uint64_t)808 : 784)) == 2) {
                v7 = a1->f0x358_64;
            } else {
                v7 = a1->f0x3a8_64;
            }
            if (v7 == 0) {
                v8 = 0;
                v9 = 0;
            } else if (*(uint8_t *)(*(uint64_u *)v4 + 107) == 0) {
                v8 = 0;
                v9 = 0;
            } else {
                if ((uint8_t)sub_1416ebac0(6, 1, 2, 0) != 0) {
                    sub_1416e8fe0(v1, "schannel: this version of Windows is too old to support certificate verification via CA bundle file.") /* likely */;
                    v8 = 0;
                    v9 = 77;
                    goto L_b47;
                }
                v8 = CertOpenStore(2, 0, 0, 8192, 0) /* likely */;
                if (v8 == 0) {
                    sub_1416e8fe0(v1, "schannel: failed to create certificate store: %s", sub_1416fffd0((uint32_t)GetLastError() /* likely */, &local_148, 128)) /* likely */;
                    v9 = 77;
                    goto L_b47;
                }
                if (a1->f0x16c_32 != 2 || *(uint32_u *)((void *)a1 + (a1->f0x260_64 != -1 ? (uint64_t)808 : 784)) == 2) {
                    v10 = a1->f0x358_64;
                } else {
                    v10 = a1->f0x3a8_64;
                }
                v11 = sub_141705510(v8, v10, a1);
                v9 = v11;
                if ((uint32_t)v11 != 0) goto L_b47;
                memset(&local_148, 0, (uint32_t)(v11 + 80)) /* likely */;
                local_148 = 80;
                local_108 = v8;
                if ((uint32_t)CertCreateCertificateChainEngine(&local_148, &local_178) /* likely */ == 0) {
                    sub_1416e8fe0(v1, "schannel: failed to create certificate chain engine: %s", sub_1416fffd0((uint32_t)GetLastError() /* likely */, local_c8, 128)) /* likely */;
                    v9 = 77;
                    goto L_b47;
                }
                v6 = (struct s_141705090_35 *)local_188;
            }
            v12 = v1->f0xaab_8;
            *(uint64_u *)local_170 = 0;
            local_168 = 0;
            local_160 = 0;
            local_158 = 0;
            v13 = local_178;
            *(uint32_u *)local_170 = 32;
            if ((uint32_t)CertGetCertificateChain(v13, v6, 0, v6->f0x20_64, local_170, v12 != 0 ? (uint32_t)0 : 0x20000000, 0, &local_180) /* likely */ == 0) {
                sub_1416e8fe0(v1, "schannel: CertGetCertificateChain failed: %s", sub_1416fffd0((uint32_t)GetLastError() /* likely */, local_c8, 128)) /* likely */;
                local_180 = 0;
                v9 = 60;
                goto L_b47;
            }
            v14 = *(uint32_u *)(*(uint64_u *)*(uint64_u *)(local_180 + 16) + 4);
            v15 = v14 & 0xfffffffd;
            if (v15 == 0) {
                if (a1->f0x16c_32 != 2 || *(uint32_u *)((void *)a1 + (a1->f0x260_64 != -1 ? (uint64_t)808 : 784)) == 2) {
                    v16 = a1->f0x391_8;
                } else {
                    v16 = a1->f0x3e1_8;
                }
                if (v16 == 0) goto L_b47;
                v9 = (uint32_t)sub_141705940(a1->f0x0_64, local_188, v3);
                goto L_b47;
            }
            if (((uint8_t)v15 & 4) != 0) {
                sub_1416e8fe0(v1, "schannel: CertGetCertificateChain trust error CERT_TRUST_IS_REVOKED", v15) /* likely */;
                v9 = 60;
                goto L_b47;
            }
            if ((v14 >> 16) & 1) {
                sub_1416e8fe0(v1, "schannel: CertGetCertificateChain trust error CERT_TRUST_IS_PARTIAL_CHAIN", v15) /* likely */;
                v9 = 60;
                goto L_b47;
            }
            if (((uint8_t)v15 & 0x20) != 0) {
                sub_1416e8fe0(v1, "schannel: CertGetCertificateChain trust error CERT_TRUST_IS_UNTRUSTED_ROOT", v15) /* likely */;
                v9 = 60;
                goto L_b47;
            }
            if (((uint8_t)v15 & 1) != 0) {
                sub_1416e8fe0(v1, "schannel: CertGetCertificateChain trust error CERT_TRUST_IS_NOT_TIME_VALID", v15) /* likely */;
                v9 = 60;
                goto L_b47;
            }
            if (((uint8_t)v15 & 0x40) == 0) {
                sub_1416e8fe0(v1, "schannel: CertGetCertificateChain error mask: 0x%08x", v15) /* likely */;
                v9 = 60;
                goto L_b47;
            }
            sub_1416e8fe0(v1, "schannel: CertGetCertificateChain trust error CERT_TRUST_REVOCATION_STATUS_UNKNOWN", v15) /* likely */;
            v9 = 60;
            goto L_b47;
        }
    }
    sub_1416e8fe0(v1, "schannel: Failed to read remote certificate context: %s", sub_1416ff800(v5, local_c8, 128)) /* likely */;
    v8 = 0;
    v9 = 60;
L_b47:
    v17 = local_178;
    if (v17 != 0) {
        CertFreeCertificateChainEngine(v17) /* likely */;
    }
    if (v8 != 0) {
        CertCloseStore(v8, 0) /* likely */;
    }
    v18 = local_180;
    if (v18 != 0) {
        CertFreeCertificateChain(v18) /* likely */;
    }
    v19 = local_188;
    if (v19 != 0) {
        CertFreeCertificateContext(v19) /* likely */;
    }
    return v9;
}
