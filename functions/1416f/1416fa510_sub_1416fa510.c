/* sub_1416fa510 @ 0x1416fa510
 * 2350 bytes, 103 blocks, 558 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416fa5c3 sub_1416ebac0
 *   0x1416fa5d6 sub_1416e9160
 *   0x1416fa5eb GetModuleHandleA (import)
 *   0x1416fa5fb GetProcAddress (import)
 *   0x1416fa615 sub_1416ebac0
 *   0x1416fa673 sub_1416ebac0
 *   0x1416fa690 sub_1416e8fe0
 *   0x1416fa6ea sub_1416e3620
 *   0x1416fa6fc sub_1416e3180
 *   0x1416fa71d sub_1416e3650
 *   0x1416fa73a memset (import)
 *   0x1416fa7c6 sub_1416fc1d0
 *   0x1416fa86d strtol (import)
 *   0x1416fa87a sub_1416f99a0
 *   0x1416fa899 strchr (import)
 *   0x1416fa8cc sub_141705b00
 *   0x1416fa8ed sub_1416f9fe0
 *   0x1416fa906 sub_1416e8fe0
 *   0x1416fa90e (indirect)
 *   0x1416fa926 sub_1416e8fe0
 *   0x1416fa953 CertOpenStore (import)
 *   0x1416fa961 GetLastError (import)
 *   0x1416fa97b sub_1416e8fe0
 *   0x1416fa983 (indirect)
 *   0x1416fa98c (indirect)
 *   0x1416fa99f (indirect)
 *   0x1416fa9da CryptStringToBinaryW (import)
 *   0x1416faa02 CertFindCertificateInStore (import)
 *   0x1416faa10 (indirect)
 *   0x1416faa36 CertCloseStore (import)
 *   0x1416faa48 (indirect)
 *   0x1416faa6b sub_1416e8fe0
 *   0x1416faa7a CertFreeCertificateContext (import)
 *   0x1416faad4 (indirect)
 *   0x1416faae3 CertFreeCertificateContext (import)
 *   0x1416faafc sub_1416ff800
 *   0x1416fab0e sub_1416e8fe0
 *   0x1416fab1a (indirect)
 *   0x1416fab49 sub_1416e8fe0
 *   0x1416fab63 sub_1416f86f0
 *   0x1416fab76 sub_1416e9160
 *   0x1416fabaf sub_1416e9160
 *   0x1416fabb9 sub_1416eb690
 *   0x1416fac3a (indirect)
 *   0x1416fac5d sub_1416e8fe0
 *   0x1416fac6f sub_141705b00
 *   0x1416facdc (indirect)
 *   0x1416face4 (indirect)
 *   0x1416facfe (indirect)
 *   0x1416fad2b sub_1416ff800
 *   0x1416fad3d sub_1416e8fe0
 *   0x1416fad4c sub_1416ff800
 *   0x1416fad5e sub_1416e8fe0
 *   0x1416fad72 sub_1416ff800
 *   0x1416fad84 sub_1416e8fe0
 *   0x1416fadaf sub_1416e9610
 *   0x1416fadc1 (indirect)
 *   0x1416fae0a sub_1416e8fe0
 *   0x1416fae1e __security_check_cookie
 * structure: 44 ifs, 1 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142063bf0 "schannel: Windows version is old and may not be able to conn..."
 *   0x142063c68 "wine_get_version"
 *   0x142063c7c "ntdll"
 *   0x142063c90 "schannel: this version of Windows is too old to support cert..."
 *   0x142063cf8 "Unrecognized parameter passed via CURLOPT_SSLVERSION"
 *   0x142063d30 "Unable to set ciphers to passed via SSL_CONN_CONFIG"
 *   0x142063d68 "schannel: Failed to get certificate location for %s"
 *   0x142063da0 "schannel: Failed to open cert store %x %s, last error is %x"
 *   0x142063de0 "schannel: unable to allocate memory"
 *   0x142063e10 u"Microsoft Unified Security Protocol Provider"
 *   0x142063e70 "schannel: AcquireCredentialsHandle failed: %s"
 *   0x142063ea0 "schannel: using IP address, SNI is not supported by OS.\n"
 *   0x142063ee0 "http/1.1"
 *   0x142063ef0 "schannel: ALPN, offering %s\n"
 *   0x142063f10 "schannel: initial InitializeSecurityContext failed: %s"
 *   0x142063f48 "schannel: SNI or certificate check failed: %s"
 *   (1 more)
 * globals:
 *   0x1423a8758 g_1423a8758 read 8
 *   0x1423a8770 g_1423a8770 read 8
 *   0x142536a30 g_142536a30 addr|stored
 *   0x142536ae3 g_142536ae3 addr
 *   0x142536af0 g_142536af0 read 8
 * interface:
 *   signature: i32@rax sub_1416fa510(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416da050_0 (likely: the first parameter of 21 functions, structs.tsv)
 */
struct s_1416fa510_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416fa510_32 * */
    uint8_t _pad_0x8[200];
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[128];
    uint64_t f0x158_64;
    uint8_t _pad_0x160[12];
    uint32_t f0x16c_32;
    uint8_t _pad_0x170[240];
    uint64_t f0x260_64;
    uint8_t _pad_0x268[224];
    uint32_t f0x348_32;
    uint8_t _pad_0x34c[12];
    uint64_t f0x358_64;
    uint8_t _pad_0x360[24];
    uint64_t f0x378_64; /* pointer */
    uint8_t _pad_0x380[16];
    uint8_t f0x390_8;
    uint8_t f0x391_8;
    uint8_t _pad_0x392[22];
    uint64_t f0x3a8_64;
    uint8_t _pad_0x3b0[24];
    uint64_t f0x3c8_64; /* pointer */
    uint8_t _pad_0x3d0[55];
    uint8_t f0x407_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fa510_0) == 1032, "");

struct s_1416fa510_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2643];
    uint8_t f0xa53_8;
    uint8_t _pad_0xa54[44];
    uint64_t f0xa80_64;
    uint8_t _pad_0xa88[35];
    uint8_t f0xaab_8;
    uint8_t _pad_0xaac[79];
    uint8_t f0xafb_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fa510_32) == 2812, "");

struct s_1416fa510_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[106];
    uint8_t f0x6a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fa510_33) == 107, "");

struct s_1416fa510_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[107];
    uint8_t f0x6b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fa510_34) == 108, "");

struct s_1416fa510_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[107];
    uint8_t f0x6b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fa510_35) == 108, "");

struct s_1416fa510_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fa510_36) == 28, "");

struct s_1416fa510_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[99];
    uint8_t f0x6b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fa510_37) == 108, "");

struct s_1416fa510_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fa510_38) == 28, "");

struct s_1416fa510_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fa510_39) == 32, "");

struct s_1416fa510_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[106];
    uint8_t f0x6a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fa510_40) == 107, "");

struct s_1416fa510_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[92];
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fa510_41) == 96, "");

struct s_1416fa510_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fa510_42) == 16, "");

struct s_1416fa510_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fa510_43) == 16, "");

struct s_1416fa510_44 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[76];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[10];
    uint8_t f0x6a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fa510_44) == 107, "");

struct s_1416fa510_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fa510_45) == 56, "");

struct s_1416fa510_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fa510_46) == 16, "");

struct s_1416fa510_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fa510_47) == 16, "");

struct s_1416fa510_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fa510_48) == 136, "");

struct s_1416fa510_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[100];
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fa510_49) == 104, "");

struct s_1416fa510_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fa510_50) == 105, "");

struct s_1416fa510_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[105];
    uint8_t f0x69_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fa510_51) == 106, "");

struct s_1416fa510_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint8_t f0x58_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fa510_52) == 89, "");

// 0x1416fa510 sub_1416fa510 (2350 bytes)
// likely: the result (heuristic)
int32_t sub_1416fa510(struct s_1416fa510_0 *a1, int32_t a2)
{
    struct s_1416fa510_32 *v1;
    uint64_t v2, v5, v6, v8, v10, v17, v20, v24, v26, v27, v30, v31, v33, v34, v36, v37, v38, v39, v43,
        v44, v46, v47, v48, v49, v50;
    void *v3, *v7, *v21, *v25, *v40;
    uint8_t v4, v9, v12, v15;
    struct s_1416fa510_37 *v11;
    uint32_t v13, v14, v16, v18, v22, v28, v29, v32;
    bool v19;
    int64_t v23;
    struct s_1416fa510_38 *v35;
    uint16_t v41;
    struct s_1416fa510_41 *v42;
    struct s_1416fa510_44 *v45;
    uint64_t local_258;
    uint32_t local_250;
    uint8_t local_248[8];
    uint64_t local_240;
    uint8_t local_238[8];
    uint64_t local_230;
    uint32_t local_228;
    uint32_t local_224;
    uint64_t local_220;
    uint64_t local_218;
    uint64_t local_210;
    uint64_t local_208;
    uint8_t local_200[8];
    uint64_t local_1f8;
    uint64_t local_1f0;
    uint64_t local_1e8;
    uint32_t local_1e0;
    uint64_t local_1d8;
    uint32_t local_1d0;
    uint32_t local_1cc;
    uint64_t local_1c8;
    uint32_t local_1b8;
    uint32_t local_1b4;
    uint64_t local_1b0;
    uint32_t local_190;
    uint64_t local_188;
    uint32_t local_180;
    uint32_t local_170;
    uint8_t local_168[32];
    uint32_t local_148;
    uint32_t local_144;
    uint16_t local_140;
    uint8_t local_13e;
    uint64_t local_13d;
    uint8_t local_c8[128];

    v1 = (struct s_1416fa510_32 *)a1->f0x0_64;
    v2 = a2;
    local_208 = 0xffffffffffffffff;
    local_1e8 = v2;
    local_258 = 0;
    local_218 = 0;
    v3 = (void *)a1 + (((v2 << 1) + 92 + v2) << 3);
    if (a1->f0x16c_32 != 2 || *(uint32_u *)((void *)a1 + (a1->f0x260_64 != -1 ? (uint32_t)808 : 784)) == 2) {
        local_210 = a1->f0xd0_64;
    } else {
        local_210 = a1->f0x158_64;
    }
    if ((uint8_t)sub_1416ebac0(5, 1, 2, 1) != 0) {
        sub_1416e9160(v1, "schannel: Windows version is old and may not be able to connect to some servers due to lack of SNI, algorithms, etc.\n") /* likely */;
    }
    if (a1->f0x407_8 == 0) {
        v4 = 0;
    } else {
        v5 = GetModuleHandleA("ntdll") /* likely */;
        v6 = GetProcAddress(v5, "wine_get_version") /* likely */;
        if (v6 != 0) {
            v4 = 0;
        } else if ((uint8_t)sub_1416ebac0((uint32_t)(v6 + 6), 3, (uint32_t)(v6 + 2), 3) == 0) {
            v4 = 0;
        } else {
            v4 = 1;
        }
    }
    v7 = v3 + 8;
    *(uint8_t *)(*(uint64_u *)v7 + 106) = v4;
    if (a1->f0x16c_32 != 2 || *(uint32_u *)((void *)a1 + (a1->f0x260_64 != -1 ? (uint64_t)808 : 784)) == 2) {
        v8 = a1->f0x358_64;
    } else {
        v8 = a1->f0x3a8_64;
    }
    if (v8 == 0) {
        *(uint8_t *)(*(uint64_u *)v7 + 107) = 0;
    } else {
        if ((uint8_t)sub_1416ebac0(6, 1, 2, 3) == 0) {
            sub_1416e8fe0(v1, "schannel: this version of Windows is too old to support certificate verification via CA bundle file.") /* likely */;
            return 77;
        }
        *(uint8_t *)(*(uint64_u *)v7 + 107) = 1;
    }
    *(uint64_u *)*(uint64_u *)v7 = 0;
    if (a1->f0x16c_32 != 2 || *(uint32_u *)((void *)a1 + (a1->f0x260_64 != -1 ? (uint64_t)808 : 784)) == 2) {
        v9 = v1->f0xa53_8;
    } else {
        v9 = v1->f0xafb_8;
    }
    if (v9 != 0) {
        sub_1416e3620(a1);
        if ((uint8_t)sub_1416e3180(a1, &local_218, 0, (uint32_t)a2) == 0) {
            *(uint64_u *)*(uint64_u *)v7 = local_218;
            v10 = *(uint64_u *)*(uint64_u *)v7 + 24;
            *(uint32_u *)v10 = *(uint32_u *)v10 + 1;
        }
        sub_1416e3650(a1);
    }
    v11 = *(ptr_u *)v7;
    if (v11->f0x0_64 == 0) {
        memset(&local_1b8, 0, 80) /* likely */;
        v12 = a1->f0x390_8;
        local_1b8 = 4;
        if (v12 == 0) {
            v13 = 6152;
        } else {
            v14 = v11->f0x6b_8 != 0 ? (uint32_t)8 : 32;
            local_170 = v14;
            if (v1->f0xaab_8 == 0) {
                v13 = v14 | 0x200;
            } else {
                v13 = v14 | 0x1800;
            }
        }
        v15 = a1->f0x391_8;
        local_170 = v13;
        if (v15 == 0) {
            local_170 = v13 | 4;
        }
        v16 = a1->f0x348_32;
        if (v16 > 7) {
            sub_1416e8fe0(v1, "Unrecognized parameter passed via CURLOPT_SSLVERSION", 8) /* likely */;
            return 35;
        }
        switch ((int64_t)(int32_t)v16) {
        case 0: case 1:
            local_180 = 2688;
            break;
        case 2:
            local_180 = 8;
            break;
        case 3:
            local_180 = 32;
            break;
        case 4: case 5: case 6: case 7:
            v17 = sub_1416fc1d0(&local_1b8, a1);
            if ((uint32_t)v17 != 0) {
                return v17;
            }
            break;
        default:
            __unreachable();
        }
        v18 = a1->f0x16c_32;
        v19 = v18 != 2;
        if (v19 || *(uint32_u *)((void *)a1 + (a1->f0x260_64 != -1 ? (uint64_t)808 : 784)) == v18) {
            v20 = a1->f0x378_64;
        } else {
            v20 = a1->f0x3c8_64;
        }
        if (v20 != 0) {
            if (v19 || *(uint32_u *)((void *)a1 + (a1->f0x260_64 != -1 ? (uint64_t)808 : 784)) == v18) {
                v21 = (void *)a1->f0x378_64;
            } else {
                v21 = (void *)a1->f0x3c8_64;
            }
            if (v21 == NULL) {
                v22 = 0;
            } else {
                v23 = (uint64_t)&g_142536a30;
                v22 = 0;
                while (*(uint8_t *)v21 != 0 && v23 <= (int64_t)&g_142536ae3) {
                    v24 = strtol(v21, 0, 0) /* likely */;
                    if ((uint32_t)v24 == 0) {
                        v24 = sub_1416f99a0(v21);
                        if ((uint32_t)v24 == 0) {
                            sub_1416e8fe0(v1, "Unable to set ciphers to passed via SSL_CONN_CONFIG") /* likely */;
                            return 59;
                        }
                    }
                    *(uint32_u *)v23 = v24;
                    v22 = v22 + 1;
                    v25 = (void *)strchr(v21, 58) /* likely */;
                    if (v25 == NULL) break;
                    if ((uint64_t)v25 == 0xffffffffffffffff) break;
                    v21 = v25 + 1;
                    v23 = v23 + 4;
                }
            }
            local_188 = (uint64_t)&g_142536a30;
            local_190 = v22;
        }
        v26 = v1->f0xa80_64;
        if (v26 != 0) {
            v27 = sub_141705b00(v26);
            if (v27 == 0) {
                return 27;
            }
            v28 = (uint32_t)sub_1416f9fe0(v27, &local_250, &local_1f8, &local_1f0);
            if (v28 != 0) {
                sub_1416e8fe0(v1, "schannel: Failed to get certificate location for %s", v27) /* likely */;
                ((fn_t)*(uint64_u *)&g_1423a8758)(v27) /* likely */;
                return (uint64_t)v28;
            }
            v29 = local_250;
            v30 = local_1f8;
            v31 = CertOpenStore(10, 0, 0, v29 | 0x4000, v30) /* likely */;
            if (v31 == 0) {
                v32 = (uint32_t)GetLastError() /* likely */;
                sub_1416e8fe0(v1, "schannel: Failed to open cert store %x %s, last error is %x", v29, v30, v32) /* likely */;
                ((fn_t)*(uint64_u *)&g_1423a8758)(v30) /* likely */;
                ((fn_t)*(uint64_u *)&g_1423a8758)(v27) /* likely */;
                return 58;
            }
            ((fn_t)*(uint64_u *)&g_1423a8758)(v30) /* likely */;
            v33 = local_1f0;
            local_1d8 = (uint64_t)local_168;
            local_1e0 = 20;
            if ((uint32_t)CryptStringToBinaryW(v33, 40, 4, local_168, &local_1e0, 0, 0) /* likely */ == 0) {
                ((fn_t)*(uint64_u *)&g_1423a8758)(v27) /* likely */;
                return 58;
            }
            local_258 = CertFindCertificateInStore(v31, 0x10001, 0, 0x10000, &local_1e0, 0) /* likely */;
            ((fn_t)*(uint64_u *)&g_1423a8758)(v27) /* likely */;
            if (local_258 == 0) {
                return 58;
            }
            local_1b4 = 1;
            local_1b0 = (uint64_t)&local_258;
            CertCloseStore(v31, 0) /* likely */;
            v2 = local_1e8;
        }
        v34 = ((fn_t)*(uint64_u *)&g_1423a8770)(1, 32) /* likely */;
        *(uint64_u *)*(uint64_u *)v7 = v34;
        v35 = *(ptr_u *)*(uint64_u *)v7;
        if (v35 == NULL) {
            sub_1416e8fe0(v1, "schannel: unable to allocate memory") /* likely */;
            v36 = local_258;
            if (v36 == 0) {
                return 27;
            }
            CertFreeCertificateContext(v36) /* likely */;
            return 27;
        }
        v35->f0x18_32 = 1;
        v37 = *(uint64_u *)*(uint64_u *)v7;
        v38 = ((fn_t)*(uint64_u *)(*(uint64_u *)&g_142536af0 + 24))(0, u"Microsoft Unified Security Protocol Provider", 2, 0, &local_1b8, 0, 0, v37, v37 + 16) /* likely */;
        v39 = local_258;
        if (v39 != 0) {
            CertFreeCertificateContext(v39) /* likely */;
        }
        if ((uint32_t)v38 != 0) {
            sub_1416e8fe0(v1, "schannel: AcquireCredentialsHandle failed: %s", sub_1416ff800((uint32_t)v38, local_c8, 128)) /* likely */;
            ((fn_t)*(uint64_u *)&g_1423a8758)(*(uint64_u *)*(uint64_u *)v7) /* likely */;
            *(uint64_u *)*(uint64_u *)v7 = 0;
            return (uint64_t)((uint32_t)v38 != 0x80090300 ? (uint32_t)35 : 27);
        }
    }
    v40 = (void *)local_210;
    if ((uint32_t)sub_1416f86f0(2, v40, local_200) != 0) {
        sub_1416e9160(v1, "schannel: using IP address, SNI is not supported by OS.\n") /* likely */;
    }
    if (*(uint8_t *)(*(uint64_u *)v7 + 106) == 0) {
        *(uint64_u *)local_248 = 0;
        local_240 = 0;
    } else {
        local_144 = 2;
        local_13d = 0x312e312f70747468;
        local_13e = 8;
        sub_1416e9160(v1, "schannel: ALPN, offering %s\n", "http/1.1") /* likely */;
        v41 = (uint16_t)sub_1416eb690(9);
        local_140 = v41;
        local_148 = (uint32_t)v41 + 6;
        *(uint32_u *)local_248 = 19;
        *(uint32_u *)&local_248[4] = 18;
        local_240 = (uint64_t)&local_148;
    }
    local_224 = 1;
    local_220 = (uint64_t)local_248;
    local_228 = 0;
    local_1c8 = (uint64_t)local_238;
    v42 = *(ptr_u *)v7;
    *(uint64_u *)local_238 = 0;
    local_230 = 0;
    local_1d0 = 0;
    local_1cc = 1;
    v42->f0x5c_32 = 0x811c;
    v43 = ((fn_t)*(uint64_u *)&g_1423a8770)(1, 24) /* likely */;
    *(uint64_u *)(*(uint64_u *)v7 + 8) = v43;
    if (*(uint64_u *)(*(uint64_u *)v7 + 8) == 0) {
        sub_1416e8fe0(v1, "schannel: unable to allocate memory") /* likely */;
        return 27;
    }
    v44 = sub_141705b00(v40);
    if (v44 == 0) {
        return 27;
    }
    v45 = *(ptr_u *)v7;
    v46 = v45->f0x8_64;
    v47 = ((fn_t)*(uint64_u *)(*(uint64_u *)&g_142536af0 + 48))(v45->f0x0_64, 0, v44, v45->f0x5c_32, 0, 0, v45->f0x6a_8 == 0 ? 0 : (uint64_t)&local_228, 0, v46, &local_1d0, (void *)v45 + 96, v46 + 16) /* likely */;
    ((fn_t)*(uint64_u *)&g_1423a8758)(v44) /* likely */;
    if ((uint32_t)v47 == 0x90312) {
        v48 = sub_1416e9610(a1, *(uint64_u *)((void *)a1 + (v2 << 3) + 600), local_230, *(uint32_u *)local_238, &local_208);
        ((fn_t)*(uint64_u *)(*(uint64_u *)&g_142536af0 + 128))(local_230) /* likely */;
        v49 = local_208;
        v50 = *(uint32_u *)local_238;
        if ((uint32_t)v48 != 0 || v50 != v49) {
            sub_1416e8fe0(v1, "schannel: failed to send initial handshake data: sent %zd of %lu bytes", v49, v50) /* likely */;
            return 35;
        }
        *(uint32_u *)(*(uint64_u *)v7 + 100) = 0;
        *(uint8_t *)(*(uint64_u *)v7 + 104) = v48;
        *(uint8_t *)(*(uint64_u *)v7 + 105) = v48;
        *(uint8_t *)(*(uint64_u *)v7 + 88) = v48;
        *(uint32_u *)(v3 + 4) = 1;
        return 0;
    }
    ((fn_t)*(uint64_u *)&g_1423a8758)(*(uint64_u *)(*(uint64_u *)v7 + 8)) /* likely */;
    *(uint64_u *)(*(uint64_u *)v7 + 8) = 0;
    if ((uint32_t)v47 == 0x80090300) {
        sub_1416e8fe0(v1, "schannel: initial InitializeSecurityContext failed: %s", sub_1416ff800(0x80090300, local_c8, 128)) /* likely */;
        return 27;
    }
    if ((uint32_t)v47 == 0x80090322) {
        sub_1416e8fe0(v1, "schannel: SNI or certificate check failed: %s", sub_1416ff800(0x80090322, local_c8, 128)) /* likely */;
        return 60;
    }
    sub_1416e8fe0(v1, "schannel: initial InitializeSecurityContext failed: %s", sub_1416ff800((uint32_t)v47, local_c8, 128)) /* likely */;
    return 35;
}
