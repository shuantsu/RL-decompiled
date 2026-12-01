/* sub_1416ee700 @ 0x1416ee700
 * 1772 bytes, 119 blocks, 430 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416ee793 sub_1416e92d0
 *   0x1416ee7c1 sub_1416f5ae0
 *   0x1416ee7d3 sub_1416ef210
 *   0x1416ee83b sub_1416e9160
 *   0x1416ee89d (indirect)
 *   0x1416ee8cb sub_1416f3c60
 *   0x1416ee907 (indirect)
 *   0x1416ee9af sub_1416e9160
 *   0x1416ee9fa sub_1416edc50
 *   0x1416eea2f sub_1416e8f20
 *   0x1416eea4a sub_1416e8f20
 *   0x1416eea70 sub_141702710
 *   0x1416eea9c sub_1416e9160
 *   0x1416eeb04 sub_1416e9160
 *   0x1416eeb34 sub_1416f59e0
 *   0x1416eeb8e sub_1416e8f00
 *   0x1416eebd0 sub_1416ec6d0
 *   0x1416eebf0 sub_1416e8f00
 *   0x1416eec51 sub_1416e3030
 *   0x1416eec95 sub_1416e9160
 *   0x1416eecb5 sub_1416e9160
 *   0x1416eecc2 sub_1416e9c60
 *   0x1416eece1 sub_1416e8fe0
 *   0x1416eed0b sub_1416e9160
 *   0x1416eed18 sub_1416e9c60
 *   0x1416eed31 sub_1416e8fe0
 *   0x1416eed40 sub_141702690
 *   0x1416eed52 sub_1416e8fe0
 *   0x1416eed71 sub_1416e9c60
 *   0x1416eedcc (indirect)
 * structure: 67 ifs, 0 switches, 1 loops, 17 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142061c20 "Excess found: excess = %zd url = %s (zero-length body)\n"
 *   0x142061c58 "Ignoring the response-body\n"
 *   0x142061c78 "The entire document is already downloaded"
 *   0x142061cb0 "HTTP server doesn't seem to support byte ranges. Cannot resu..."
 *   0x142061cf0 "Simulate a HTTP 304 response!\n"
 *   0x142061d10 "Failed reading the chunked-encoded stream"
 *   0x142061d40 "%s in chunked-encoding"
 *   0x142061d58 "Leftovers after chunking: %zu bytes\n"
 *   0x142061d80 "Excess found in a read: excess = %zu, size = %I64d, maxdownl..."
 *   0x142061de0 "we are done reading and this is set to close, stop send\n"
 * interface:
 *   signature: i64@rax sub_1416ee700(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d7a20_0 (likely: the first parameter of 96 functions, structs.tsv)
 */
struct s_1416ee700_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[456];
    uint64_t f0x1c8_64;
    uint8_t _pad_0x1d0[2080];
    uint32_t f0x9f0_32;
    uint8_t _pad_0x9f4[12];
    uint32_t f0xa00_32;
    uint8_t _pad_0xa04[356];
    uint32_t f0xb68_32;
    uint8_t _pad_0xb6c[819];
    uint8_t f0xe9f_8;
    uint8_t _pad_0xea0[1];
    uint8_t f0xea1_8;
    uint8_t _pad_0xea2[502];
    uint64_t f0x1098_64; /* pointer */
    uint8_t _pad_0x10a0[968];
    uint64_t f0x1468_64;
    uint64_t f0x1470_64;
    uint8_t _pad_0x1478[120];
    uint64_t f0x14f0_64;
    uint8_t _pad_0x14f8[48];
    uint32_t f0x1528_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ee700_0) == 5420, "");

struct s_1416ee700_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint8_t _pad_0x18[56];
            uint32_t f0x50_32;
            uint8_t _pad_0x54[12];
            uint64_t f0x60_64;
            uint64_t f0x68_64; /* pointer */
            uint8_t _pad_0x70[56];
            uint32_t f0xa8_32;
            uint8_t _pad_0xac[4];
            uint64_t f0xb0_64; /* pointer */
            uint64_t f0xb8_64;
            uint32_t f0xc0_32;
            uint8_t _pad_0xc4[4];
            uint64_t f0xc8_64; /* pointer */
            uint8_t f0xd0_8;
            uint8_t _pad_0xd1[1183];
            uint8_t f0x570_8;
            uint8_t f0x571_8;
            uint8_t _pad_0x572[1];
            uint8_t f0x573_8;
            uint8_t _pad_0x574[1];
            uint8_t f0x575_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[208];
            uint32_t f0xd0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ee700_2) == 1398, "");

struct s_1416ee700_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416ee700_33 * */
    uint8_t _pad_0x8[64];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[924];
    uint8_t f0x3ec_8;
    uint8_t _pad_0x3ed[19];
    uint8_t f0x400_8;
    uint8_t _pad_0x401[47];
    uint64_t f0x430_64; /* struct s_1416ee700_32 * */
    uint8_t _pad_0x438[40];
    uint64_t f0x460_64;
    uint8_t _pad_0x468[1048];
    uint32_t f0x880_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ee700_1) == 2180, "");

struct s_1416ef210_0; /* likely: accessed elsewhere (types.h) */

struct s_1416ee700_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[104];
            uint64_t f0x68_64;
            uint8_t _pad_0x70[12];
            uint8_t f0x7c_8;
            uint8_t _pad_0x7d[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[124];
            uint32_t f0x7c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ee700_32) == 128, "");

struct s_1416ee700_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[3754];
    uint8_t f0xeaa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ee700_33) == 3755, "");

// 0x1416ee700 sub_1416ee700 (1772 bytes)
// likely: the result (heuristic)
uint64_t sub_1416ee700(struct s_1416ee700_0 *a1, struct s_1416ee700_1 *a2, struct s_1416ee700_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v22, *v30, *v31;
    uint32_t v2, v21, v29;
    uint64_t v3, v5, v9, v11, v12, v14, v15, v17, v18, v23, v24, v25, v26, v27;
    int32_t v4;
    int64_t v6, v7, v8, v13, v16, v19, v20;
    uint8_t v10;
    struct s_1416ee700_32 *v28;
    uint32_t local_58;
    uint64_t local_50;
    uint8_t local_48[16];
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    v1 = (void *)a5;
    shadow_0 = 0;
    *(uint8_t *)v1 = 0;
    *(uint8_t *)a6 = 0;
    v2 = 0;
    v3 = 0;
    v4 = 100;
    for (;;) {
        v5 = a3->f0x0_64;
        v6 = (int32_t)a1->f0xb68_32;
        if (v5 != -1 && a3->f0x570_8 == 0) {
            v7 = v5 - a3->f0x10_64;
            v6 = v7 < v6 ? v7 : v6;
        }
        if (v6 == 0) {
            local_50 = 0;
            v8 = 0;
        } else {
            v9 = sub_1416e92d0(a2, a2->f0x460_64, a3->f0xc8_64, v6, &local_50) /* likely */;
            if ((uint32_t)v9 == 81) goto L_b17;
            if ((int32_t)v9 > 0) break;
            v8 = local_50;
            v2 = v9;
        }
        if (a3->f0x10_64 == 0) {
            sub_1416f5ae0(a1, 7);
            if ((int32_t)a3->f0xa8_32 >= 1) {
                *(uint128_u *)((void *)a3 + 152) = *(uint128_u *)sub_1416ef210(local_48);
            }
            v8 = local_50;
        }
        *(uint32_u *)a4 = *(uint32_u *)a4 | 1;
        if (v8 != 0 || a3->f0xc0_32 != (uint32_t)v8) {
            if (v8 < 1) {
                a3->f0xd0_32 = a3->f0xd0_32 & 0xfffffffe;
                goto L_b17;
            }
            v10 = 0;
        } else {
            v10 = 1;
        }
        *(uint8_t *)(v8 + a3->f0xc8_64) = 0;
        a3->f0x68_64 = a3->f0xc8_64;
        v11 = *(uint64_u *)(a2->f0x430_64 + 104);
        if (v11 != 0) {
            v9 = ((fn_t)v11)(a1, a2, &local_50, &shadow_0) /* likely */;
            if ((uint32_t)v9 != 0) break;
            if (shadow_0 != (uint8_t)v9) goto L_b17;
            v2 = v9;
        }
        if (a3->f0x570_8 != 0) {
            shadow_2 = 0;
            v9 = sub_1416f3c60(a1, a2, &local_50, &shadow_2);
            v2 = v9;
            if ((uint32_t)v9 != 0) break;
            v12 = *(uint64_u *)(a2->f0x430_64 + 104);
            if (v12 != 0 && (int64_t)a3->f0x8_64 <= 0 && (int64_t)local_50 >= 1) {
                v9 = ((fn_t)v12)(a1, a2, &local_50, &shadow_0) /* likely */;
                if ((uint32_t)v9 != 0) break;
                if (shadow_0 != (uint8_t)v9) goto L_b17;
                v2 = v9;
            }
            if (shadow_2 != 0) {
                v13 = local_50;
                if (v13 < 1) goto L_b17;
                sub_1416e9160(a1, "Excess found: excess = %zd url = %s (zero-length body)\n", v13, a1->f0x14f0_64) /* likely */;
                goto L_b17;
            }
        }
        if (a3->f0x68_64 != 0 && a3->f0x570_8 == 0) {
            if ((int64_t)local_50 > 0 || v10 != 0) {
                if (a1->f0xe9f_8 != 0) {
                    sub_1416e9c60(a2, 2);
                    *(uint8_t *)a5 = 1;
                    v9 = 8;
                    break;
                }
                if (a3->f0xc0_32 == 0) {
                    if (v10 == 0) {
                        if ((*(uint32_u *)(a2->f0x430_64 + 124) & 0x40003) != 0) {
                            if (a1->f0x1c8_64 != 0) {
                                if (a2->f0x3ec_8 != v10) goto L_b106;
                                a3->f0x573_8 = 1;
                                sub_1416e9160(a1, "Ignoring the response-body\n") /* likely */;
                            }
                            if (a1->f0x1470_64 != 0 && a3->f0x571_8 == 0 && a1->f0xa00_32 == 1 && a3->f0x573_8 == 0) {
                                if (a3->f0x0_64 != a1->f0x1470_64) {
                                    sub_1416e8fe0(a1, "HTTP server doesn't seem to support byte ranges. Cannot resume.") /* likely */;
                                    v9 = 33;
                                    break;
                                }
                                sub_1416e9160(a1, "The entire document is already downloaded") /* likely */;
                                sub_1416e9c60(a2, 1);
                                goto L_b106;
                            }
                            if (a1->f0x9f0_32 != 0 && a1->f0x1468_64 == 0) {
                                if ((uint8_t)sub_1416edc50(a1, a3->f0xb8_64) == 0) {
                                    *(uint8_t *)a5 = 1;
                                    a1->f0x1528_32 = 304;
                                    sub_1416e9160(a1, "Simulate a HTTP 304 response!\n") /* likely */;
                                    sub_1416e9c60(a2, 1);
                                    return 0;
                                }
                            }
                        }
                    }
                }
                a3->f0xc0_32 = a3->f0xc0_32 + 1;
                if (a1->f0xea1_8 != 0) {
                    if (a3->f0x50_32 == 0) {
                        sub_1416e8f20(a1, 3, a3->f0x68_64, local_50) /* likely */;
                    } else {
                        sub_1416e8f20(a1, 3, a1->f0x1098_64, a3->f0x60_64) /* likely */;
                        if (a3->f0x50_32 == 1) {
                            sub_1416e8f20(a1, 3, a3->f0x68_64, local_50) /* likely */;
                        }
                    }
                }
                if (a3->f0x575_8 != 0) {
                    v14 = sub_141702710(a2, a3->f0x68_64, local_50, &local_50, &local_58);
                    if ((int32_t)v14 > 0) {
                        if ((uint32_t)v14 != 6) {
                            sub_1416e8fe0(a1, "%s in chunked-encoding", sub_141702690((uint32_t)v14)) /* likely */;
                            v9 = 56;
                            break;
                        }
                        sub_1416e8fe0(a1, "Failed reading the chunked-encoded stream") /* likely */;
                        v9 = local_58;
                        break;
                    }
                    if ((uint32_t)v14 == -1) {
                        a3->f0xd0_32 = a3->f0xd0_32 & 0xfffffffe;
                        v15 = a2->f0x48_64;
                        if (v15 != 0) {
                            sub_1416e9160(a2->f0x0_64, "Leftovers after chunking: %zu bytes\n", v15) /* likely */;
                        }
                    }
                }
                if (a3->f0x50_32 == 1 && a3->f0x573_8 == 0) {
                    a3->f0x10_64 = a3->f0x10_64 + a3->f0x60_64;
                }
                v16 = a3->f0x8_64;
                if (v16 != -1) {
                    v17 = local_50;
                    if ((int64_t)(a3->f0x10_64 + v17) >= v16) {
                        v18 = a3->f0x10_64;
                        v3 = v18 - v16 + v17;
                        if (v3 != 0 && a3->f0x573_8 == 0) {
                            sub_1416e9160(a1, "Excess found in a read: excess = %zu, size = %I64d, maxdownload = %I64d, bytecount = %I64d\n", v3, a3->f0x0_64, v16, v18) /* likely */;
                        }
                        v19 = a3->f0x8_64 - a3->f0x10_64;
                        a3->f0xd0_32 = a3->f0xd0_32 & 0xfffffffe;
                        local_50 = v19 < 0 ? 0 : v19;
                    }
                }
                a3->f0x10_64 = a3->f0x10_64 + local_50;
                sub_1416f59e0(a1, a3->f0x10_64);
                if (a3->f0x575_8 == 0) {
                    if (local_50 == 0) {
                        if (a3->f0x50_32 != 0) goto L_1416eeb62;
                        if (v10 == 0) goto L_b92;
                    }
                    if (a3->f0x50_32 != 0) {
                    L_1416eeb62:
                        if (a3->f0x573_8 == 0) {
                            v20 = a3->f0x8_64;
                            if (v20 == -1 || (int64_t)a3->f0x60_64 <= v20) {
                                v20 = a3->f0x60_64;
                            }
                            v21 = (uint32_t)sub_1416e8f00(a2, 1, a1->f0x1098_64, v20);
                            if (v21 != 0) {
                                v2 = v21;
                                return v2;
                            }
                            v2 = v21;
                        }
                    }
                    if ((int32_t)a3->f0x50_32 <= 1) {
                        if (*(uint8_t *)(a2->f0x0_64 + 3754) == 0) {
                            v22 = (void *)a3->f0xb0_64;
                            if (v22 != NULL) {
                                if (a3->f0x573_8 != 0) goto L_b91;
                                v23 = sub_1416ec6d0(a2, v22, a3->f0x68_64, local_50);
                                v2 = v23;
                                goto L_b91;
                            }
                        }
                        if (a3->f0x573_8 == 0) {
                            v24 = sub_1416e8f00(a2, 1, a3->f0x68_64, local_50);
                            v2 = v24;
                        }
                    }
                L_b91:
                    a3->f0x50_32 = 0;
                    if (v2 != 0) {
                        return v2;
                    }
                }
            }
        }
    L_b92:
        if (*(uint64_u *)(a2->f0x430_64 + 104) != 0 && v3 != 0 && a2->f0x400_8 == 0) {
            v25 = local_50 + a3->f0x68_64;
            v26 = a3->f0xc8_64;
            a3->f0x68_64 = v25;
            v27 = v26 + (int32_t)a1->f0xb68_32;
            if (v25 + v3 > v27) {
                v3 = v27 - v25;
            }
            v28 = (struct s_1416ee700_32 *)a2->f0x430_64;
            local_50 = v3;
            v9 = ((fn_t)v28->f0x68_64)(a1, a2, &local_50, &shadow_0) /* likely */;
            if ((uint32_t)v9 != 0) break;
            if (shadow_0 == (uint8_t)v9) goto L_b17;
            a3->f0xd0_32 = a3->f0xd0_32 | 1;
            goto L_b17;
        }
        if (v10 != 0) {
            a3->f0xd0_32 = a3->f0xd0_32 & 0xfffffffe;
        }
        if ((a3->f0xd0_8 & 0x10) != 0) goto L_b17;
        if ((*(uint8_t *)(a2->f0x430_64 + 124) & 0x30) == 0) {
            if ((uint8_t)sub_1416e3030() == 0) goto L_b17;
        }
        v29 = v4 - 1;
        if (v4 == 0) {
            v4 = v29;
            goto L_b17;
        }
        a4 = (void *)shadow_3;
        v4 = v29;
    }
    return v9;
L_b106:
    v30 = (void *)a5;
    a3->f0xd0_32 = a3->f0xd0_32 & 0xfffffffe;
    *(uint8_t *)v30 = 1;
    return 0;
L_b17:
    if (v4 <= 0) {
        v31 = (void *)a6;
        a2->f0x880_32 = 1;
        *(uint8_t *)v31 = 1;
    }
    if (((uint8_t)a3->f0xd0_32 & 3) != 2 || a2->f0x3ec_8 == 0) {
        return 0;
    }
    sub_1416e9160(a1, "we are done reading and this is set to close, stop send\n") /* likely */;
    a3->f0xd0_32 = a3->f0xd0_32 & 0xfffffffd;
    return 0;
}
