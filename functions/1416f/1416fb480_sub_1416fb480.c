/* sub_1416fb480 @ 0x1416fb480
 * 985 bytes, 61 blocks, 245 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416fb4e6 sub_1416e8fe0
 *   0x1416fb4ff sub_1416e8fe0
 *   0x1416fb518 sub_1416e8fe0
 *   0x1416fb534 sub_1416e8fe0
 *   0x1416fb550 sub_1416e8fe0
 *   0x1416fb586 (indirect)
 *   0x1416fb597 sub_1416e8fe0
 *   0x1416fb5c4 sub_1416e9160
 *   0x1416fb5ed sub_1416e9160
 *   0x1416fb602 sub_1416da050
 *   0x1416fb64f sub_1416e3620
 *   0x1416fb662 sub_1416e3180
 *   0x1416fb681 sub_1416e3040
 *   0x1416fb699 sub_1416e2ae0
 *   0x1416fb6a7 sub_1416e3650
 *   0x1416fb6b6 sub_1416e8fe0
 *   0x1416fb6cf sub_1416e3650
 *   0x1416fb6fa (indirect)
 *   0x1416fb727 CertEnumCertificatesInStore (import)
 *   0x1416fb76b sub_1416e3410
 *   0x1416fb7a7 CertEnumCertificatesInStore (import)
 *   0x1416fb7da sub_141705c60
 *   0x1416fb7eb CertFreeCertificateContext (import)
 *   0x1416fb806 CertFreeCertificateContext (import)
 *   0x1416fb81e sub_1416e8fe0
 *   0x1416fb847 __security_check_cookie
 * structure: 28 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * strings:
 *   0x1420640f8 "schannel: failed to setup sequence detection"
 *   0x142064128 "schannel: failed to setup replay detection"
 *   0x142064158 "schannel: failed to setup confidentiality"
 *   0x142064188 "schannel: failed to setup memory allocation"
 *   0x1420641b8 "schannel: failed to setup stream orientation"
 *   0x1420641e8 "schannel: failed to retrieve ALPN result"
 *   0x142064218 "schannel: ALPN, server accepted to use %.*s\n"
 *   0x142064248 "ALPN, server did not agree to a protocol\n"
 *   0x142064278 "schannel: failed to store credential handle"
 *   0x1420642a8 "schannel: failed to retrieve remote cert context"
 * globals:
 *   0x142536af0 g_142536af0 read 8
 * interface:
 *   signature: i32@rax sub_1416fb480(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416da050_0 (likely: the first parameter of 21 functions, structs.tsv)
 */
struct s_1416fb480_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416fb480_32 * */
    uint8_t _pad_0x8[356];
    uint32_t f0x16c_32;
    uint8_t _pad_0x170[240];
    uint64_t f0x260_64;
    uint8_t _pad_0x268[1608];
    uint32_t f0x8b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fb480_0) == 2228, "");

struct s_1416fb480_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2643];
    uint8_t f0xa53_8;
    uint8_t _pad_0xa54[84];
    uint8_t f0xaa8_8;
    uint8_t _pad_0xaa9[82];
    uint8_t f0xafb_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fb480_32) == 2812, "");

struct s_1416fb480_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[76];
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint8_t _pad_0x64[6];
    uint8_t f0x6a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fb480_33) == 107, "");

struct s_1416fb480_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fb480_34) == 97, "");

struct s_1416fb480_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fb480_35) == 97, "");

struct s_1416fb480_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fb480_36) == 100, "");

struct s_1416fb480_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fb480_37) == 100, "");

struct s_1416fb480_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fb480_38) == 96, "");

struct s_1416fb480_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fb480_39) == 28, "");

struct s_1416fb480_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fb480_40) == 16, "");

struct s_1416fb480_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fb480_41) == 96, "");

struct s_1416fb480_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fb480_42) == 40, "");

struct s_1416fb480_43 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fb480_43) == 20, "");

struct s_1416fb480_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fb480_44) == 40, "");

struct s_1416fb480_45 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fb480_45) == 20, "");

// 0x1416fb480 sub_1416fb480 (985 bytes)
// likely: the result (heuristic)
int32_t sub_1416fb480(struct s_1416fb480_0 *a1, int32_t a2)
{
    struct s_1416fb480_32 *v1;
    uint64_t v2, v8, v10, v13;
    void *v3, *v4, *v19;
    struct s_1416fb480_33 *v5;
    uint32_t v6, v9, v14, v15, v18, v20, v21;
    uint8_t v7;
    struct s_1416fb480_42 *v11;
    struct s_1416fb480_43 *v12;
    struct s_1416fb480_44 *v16;
    struct s_1416fb480_45 *v17;
    uint64_t local_178;
    uint64_t local_170;
    uint32_t local_160;
    uint32_t local_148;
    uint8_t local_140;
    uint64_t local_13f;

    v1 = (struct s_1416fb480_32 *)a1->f0x0_64;
    v2 = a2;
    local_178 = 0;
    v3 = (void *)a1 + ((v2 + ((v2 + 46) << 1)) << 3);
    v4 = v3 + 8;
    v5 = *(ptr_u *)v4;
    if (v5->f0x0_64 == 0) {
        return 35;
    }
    v6 = v5->f0x60_32;
    if (v6 == v5->f0x5c_32) {
        if (v5->f0x6a_8 != 0) {
            if ((uint32_t)((fn_t)*(uint64_u *)(*(uint64_u *)&g_142536af0 + 88))(v5->f0x8_64, 35, &local_148) /* likely */ != 0) {
                sub_1416e8fe0(v1, "schannel: failed to retrieve ALPN result") /* likely */;
                return 35;
            }
            if (local_148 != 1) {
                sub_1416e9160(v1, "ALPN, server did not agree to a protocol\n") /* likely */;
            } else {
                sub_1416e9160(v1, "schannel: ALPN, server accepted to use %.*s\n", local_140, &local_13f) /* likely */;
                if (local_140 == 8 && local_13f == 0x312e312f70747468) {
                    a1->f0x8b0_32 = 2;
                }
            }
            sub_1416da050(a1, a1->f0x8b0_32 == 3 ? (uint32_t)2 : 0xffffffff);
        }
        if (a1->f0x16c_32 != 2 || *(uint32_u *)((void *)a1 + (a1->f0x260_64 != -1 ? (uint32_t)808 : 784)) == 2) {
            v7 = v1->f0xa53_8;
        } else {
            v7 = v1->f0xafb_8;
        }
        if (v7 != 0) {
            local_170 = 0;
            sub_1416e3620(a1);
            if ((uint8_t)sub_1416e3180(a1, &local_170, 0, (uint32_t)a2) == 0) {
                v8 = local_170;
                if (v8 == *(uint64_u *)*(uint64_u *)v4) goto L_b33;
                sub_1416e3040(a1, v8);
            }
            v9 = (uint32_t)sub_1416e2ae0(a1, *(uint64_u *)*(uint64_u *)v4, 32, (uint32_t)a2);
            if (v9 != 0) {
                sub_1416e3650(a1);
                sub_1416e8fe0(v1, "schannel: failed to store credential handle") /* likely */;
                return v9;
            }
            v10 = *(uint64_u *)*(uint64_u *)v4 + 24;
            *(uint32_u *)v10 = *(uint32_u *)v10 + 1;
        L_b33:
            sub_1416e3650(a1);
        }
        if (v1->f0xaa8_8 == 0) {
            *(uint32_u *)(v3 + 4) = 5;
            return 0;
        }
        if ((uint32_t)((fn_t)*(uint64_u *)(*(uint64_u *)&g_142536af0 + 88))(*(uint64_u *)(*(uint64_u *)v4 + 8), 83, &local_178) /* likely */ != 0) {
            sub_1416e8fe0(v1, "schannel: failed to retrieve remote cert context") /* likely */;
            return 60;
        }
        v11 = (struct s_1416fb480_42 *)local_178;
        if (v11 == NULL) {
            sub_1416e8fe0(v1, "schannel: failed to retrieve remote cert context") /* likely */;
            return 60;
        }
        v12 = NULL;
        v13 = 0;
        for (;;) {
            v12 = (struct s_1416fb480_43 *)CertEnumCertificatesInStore(v11->f0x20_64, v12) /* likely */;
            if (v12 == NULL) break;
            if ((v12->f0x0_8 & 1) == 0 || v12->f0x8_64 == 0 || v12->f0x10_32 == 0) {
                v13 = (uint32_t)v13;
            } else {
                v13 = (uint32_t)(v13 + 1);
            }
        }
        v14 = (uint32_t)sub_1416e3410(v1, (uint32_t)v13);
        if (v14 != 0) {
            v15 = v14;
        } else {
            v16 = (struct s_1416fb480_44 *)local_178;
            v17 = NULL;
            v15 = local_160;
            v18 = 0;
            for (;;) {
                v17 = (struct s_1416fb480_45 *)CertEnumCertificatesInStore(v16->f0x20_64, v17) /* likely */;
                if (v17 == NULL) break;
                if ((v17->f0x0_8 & 1) == 0) {
                    v15 = 0;
                    continue;
                }
                v19 = (void *)v17->f0x8_64;
                if (v19 == NULL) {
                    v15 = 0;
                    continue;
                }
                v20 = v17->f0x10_32;
                if (v20 == 0) {
                    v15 = 0;
                    continue;
                }
                v21 = (uint32_t)sub_141705c60(a1, (uint32_t)v13 - v18 - 1, v19, v19 + v20);
                if (v21 != 0) {
                    CertFreeCertificateContext(v17) /* likely */;
                    v15 = v21;
                    break;
                }
                v15 = v21;
                v18 = v18 + 1;
            }
        }
        CertFreeCertificateContext(local_178) /* likely */;
        if (v15 == 0) {
            *(uint32_u *)(v3 + 4) = 5;
            return 0;
        }
        return v15;
    }
    if (((uint8_t)v6 & 8) == 0) {
        sub_1416e8fe0(v1, "schannel: failed to setup sequence detection") /* likely */;
    }
    if ((*(uint8_t *)(*(uint64_u *)v4 + 96) & 4) == 0) {
        sub_1416e8fe0(v1, "schannel: failed to setup replay detection") /* likely */;
    }
    if ((*(uint8_t *)(*(uint64_u *)v4 + 96) & 0x10) == 0) {
        sub_1416e8fe0(v1, "schannel: failed to setup confidentiality") /* likely */;
    }
    if ((*(uint32_u *)(*(uint64_u *)v4 + 96) & 0x100) == 0) {
        sub_1416e8fe0(v1, "schannel: failed to setup memory allocation") /* likely */;
    }
    if ((*(uint32_u *)(*(uint64_u *)v4 + 96) & 0x8000) == 0) {
        sub_1416e8fe0(v1, "schannel: failed to setup stream orientation") /* likely */;
    }
    return 35;
}
