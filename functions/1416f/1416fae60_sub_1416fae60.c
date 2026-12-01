/* sub_1416fae60 @ 0x1416fae60
 * 1553 bytes, 73 blocks, 363 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416faf33 (indirect)
 *   0x1416faf78 (indirect)
 *   0x1416fafb4 (indirect)
 *   0x1416fafcc sub_1416e8fe0
 *   0x1416fafe5 __security_check_cookie
 *   0x1416fb035 sub_1416e9360
 *   0x1416fb071 sub_141212290
 *   0x1416fb080 (indirect)
 *   0x1416fb104 memcpy (import)
 *   0x1416fb10c sub_141705b00
 *   0x1416fb16e (indirect)
 *   0x1416fb177 (indirect)
 *   0x1416fb181 (indirect)
 *   0x1416fb1e8 sub_1416e9610
 *   0x1416fb215 (indirect)
 *   0x1416fb25c memmove (import)
 *   0x1416fb290 sub_1416e8fe0
 *   0x1416fb2da sub_1416ff800
 *   0x1416fb2ec sub_1416e8fe0
 *   0x1416fb30a sub_1416ff800
 *   0x1416fb31c sub_1416e8fe0
 *   0x1416fb33b sub_1416e8fe0
 *   0x1416fb3b3 sub_1416fa1b0
 *   0x1416fb3c8 sub_1416e8fe0
 *   0x1416fb3ed sub_141705090
 *   0x1416fb40f sub_1416ff800
 *   0x1416fb421 sub_1416e8fe0
 * structure: 36 ifs, 0 switches, 2 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142063de0 "schannel: unable to allocate memory"
 *   0x142063f48 "schannel: SNI or certificate check failed: %s"
 *   0x142063fc8 "schannel: unable to re-allocate memory"
 *   0x142063ff0 "schannel: failed to receive handshake, SSL/TLS connection fa..."
 *   0x142064040 "schannel: failed to send next handshake data: sent %zd of %l..."
 *   0x142064088 "schannel: next InitializeSecurityContext failed: %s"
 *   0x1420640c0 "SSL: public key does not match pinned public key!"
 * globals:
 *   0x1423a8750 g_1423a8750 read 8
 *   0x1423a8758 g_1423a8758 read 8
 *   0x1423a8760 g_1423a8760 read 8
 *   0x142536af0 g_142536af0 read 8
 * interface:
 *   signature: i32@rax sub_1416fae60(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416da050_0 (likely: the first parameter of 21 functions, structs.tsv)
 */
struct s_1416fae60_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416fae60_32 * */
    uint8_t _pad_0x8[200];
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[128];
    uint64_t f0x158_64;
    uint8_t _pad_0x160[12];
    uint32_t f0x16c_32;
    uint8_t _pad_0x170[240];
    uint64_t f0x260_64;
    uint8_t _pad_0x268[296];
    uint8_t f0x390_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fae60_0) == 913, "");

struct s_1416fae60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[3256];
    uint64_t f0xcb8_64; /* pointer */
    uint64_t f0xcc0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fae60_32) == 3272, "");

struct s_1416fae60_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t f0x58_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fae60_33) == 89, "");

struct s_1416fae60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fae60_34) == 56, "");

struct s_1416fae60_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fae60_35) == 56, "");

struct s_1416fae60_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fae60_36) == 88, "");

struct s_1416fae60_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fae60_37) == 64, "");

struct s_1416fae60_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fae60_38) == 48, "");

struct s_1416fae60_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fae60_39) == 48, "");

struct s_1416fae60_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fae60_40) == 80, "");

struct s_1416fae60_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fae60_41) == 80, "");

struct s_1416fae60_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fae60_42) == 48, "");

struct s_1416fae60_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fae60_43) == 80, "");

struct s_1416fae60_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fae60_44) == 64, "");

struct s_1416fae60_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint8_t f0x58_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fae60_45) == 89, "");

struct s_1416fae60_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fae60_46) == 64, "");

struct s_1416fae60_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fae60_47) == 64, "");

struct s_1416fae60_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fae60_48) == 80, "");

struct s_1416fae60_49 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[76];
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fae60_49) == 96, "");

struct s_1416fae60_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fae60_50) == 56, "");

struct s_1416fae60_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fae60_51) == 136, "");

struct s_1416fae60_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fae60_52) == 80, "");

struct s_1416fae60_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fae60_53) == 64, "");

struct s_1416fae60_54 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fae60_54) == 64, "");

struct s_1416fae60_55 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[107];
    uint8_t f0x6b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fae60_55) == 108, "");

struct s_1416fae60_56 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[92];
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fae60_56) == 96, "");

struct s_1416fae60_57 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint8_t f0x58_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fae60_57) == 89, "");

// 0x1416fae60 sub_1416fae60 (1553 bytes)
// likely: the result (heuristic)
int32_t sub_1416fae60(struct s_1416fae60_0 *a1, int32_t a2)
{
    struct s_1416fae60_32 *v1;
    uint64_t v2, v4, v9, v11, v12, v13, v14, v15, v18, v19, v20, v21, v23, v25, v26, v27, v30, v33, v34,
        v35, v39, v40, v43;
    void *v3, *v5, *v6, *v10, *v41;
    struct s_1416fae60_33 *v7;
    uint8_t v8;
    struct s_1416fae60_43 *v16;
    uint32_t v17, v28, v32, v37, v42;
    struct s_1416fae60_48 *v22;
    struct s_1416fae60_49 *v24;
    bool v29;
    int32_t v31, v36;
    struct s_1416fae60_52 *v38;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint32_t local_138;
    uint32_t local_134;
    uint64_t local_130;
    uint8_t local_128[8];
    uint64_t local_120;
    uint32_t local_118;
    uint32_t local_114;
    uint64_t local_110;
    uint32_t local_108;
    uint32_t local_104;
    uint64_t local_100;
    uint32_t local_f8;
    uint32_t local_f4;
    uint64_t local_f0;
    uint32_t local_e8;
    uint32_t local_e4;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint8_t local_c8[16];
    uint8_t local_b8[112];

    v1 = (struct s_1416fae60_32 *)a1->f0x0_64;
    v2 = a2;
    local_150 = 0xffffffffffffffff;
    local_148 = 0xffffffffffffffff;
    v3 = (void *)a1 + ((v2 + ((v2 + 46) << 1)) << 3);
    if (a1->f0x16c_32 != 2 || *(uint32_u *)((void *)a1 + (a1->f0x260_64 != -1 ? (uint32_t)808 : 784)) == 2) {
        v4 = a1->f0xd0_64;
    } else {
        v4 = a1->f0x158_64;
    }
    v5 = v3 + 4;
    v6 = v3 + 8;
    v7 = *(ptr_u *)v6;
    v8 = *(uint32_u *)v5 != 3;
    local_140 = v4;
    if (v7->f0x0_64 != 0 && v7->f0x8_64 != 0) {
        if (v7->f0x50_64 == 0) {
            v7->f0x40_64 = 0;
            *(uint64_u *)(*(uint64_u *)v6 + 48) = 4096;
            v9 = ((fn_t)*(uint64_u *)&g_1423a8750)(*(uint64_u *)(*(uint64_u *)v6 + 48)) /* likely */;
            *(uint64_u *)(*(uint64_u *)v6 + 80) = v9;
            v7 = *(ptr_u *)v6;
            if (v7->f0x50_64 == 0) {
                v10 = (void *)"schannel: unable to allocate memory";
                sub_1416e8fe0(v1, v10) /* likely */;
                return 27;
            }
        }
        v11 = v7->f0x48_64;
        if (v11 == 0) {
            v7->f0x58_8 = 0;
            *(uint64_u *)(*(uint64_u *)v6 + 56) = 0;
            *(uint64_u *)(*(uint64_u *)v6 + 40) = 4096;
            v12 = ((fn_t)*(uint64_u *)&g_1423a8750)(*(uint64_u *)(*(uint64_u *)v6 + 40)) /* likely */;
            *(uint64_u *)(*(uint64_u *)v6 + 72) = v12;
            v7 = *(ptr_u *)v6;
            v11 = v7->f0x48_64;
            if (v11 == 0) {
                v10 = (void *)"schannel: unable to allocate memory";
                sub_1416e8fe0(v1, v10) /* likely */;
                return 27;
            }
        }
        v13 = v7->f0x38_64;
        if (v7->f0x28_64 - v13 <= 1023) {
            v14 = v13 + 1024;
            v15 = ((fn_t)*(uint64_u *)&g_1423a8760)(v11, v14) /* likely */;
            if (v15 == 0) {
                v10 = (void *)"schannel: unable to re-allocate memory";
                sub_1416e8fe0(v1, v10) /* likely */;
                return 27;
            }
            *(uint64_u *)(*(uint64_u *)v6 + 72) = v15;
            *(uint64_u *)(*(uint64_u *)v6 + 40) = v14;
        }
        for (;;) {
            if (v8 != 0) {
                v16 = *(ptr_u *)v6;
                v17 = (uint32_t)sub_1416e9360(*(uint64_u *)((void *)a1 + (v2 << 3) + 600), v16->f0x48_64 + v16->f0x38_64, v16->f0x28_64 - v16->f0x38_64, &local_150);
                if (v17 == 81) {
                    if (*(uint32_u *)v5 == 3) break;
                    *(uint32_u *)v5 = 2;
                    return 0;
                }
                if (v17 == 0) {
                    v18 = local_150;
                    if (v18 != 0) {
                        v19 = *(uint64_u *)v6 + 56;
                        *(uint64_u *)v19 = *(uint64_u *)v19 + v18;
                        *(uint8_t *)(*(uint64_u *)v6 + 88) = 0;
                        goto L_b24;
                    }
                }
                sub_1416e8fe0(v1, "schannel: failed to receive handshake, SSL/TLS connection failed") /* likely */;
                return 35;
            }
        L_b24:
            v20 = sub_141212290(*(uint64_u *)(*(uint64_u *)v6 + 56));
            v21 = ((fn_t)*(uint64_u *)&g_1423a8750)(*(uint64_u *)(*(uint64_u *)v6 + 56)) /* likely */;
            local_138 = v20;
            local_100 = (uint64_t)&local_138;
            local_110 = (uint64_t)&local_f8;
            local_134 = 2;
            local_130 = v21;
            *(uint64_u *)local_128 = 0;
            local_120 = 0;
            local_108 = 0;
            local_104 = 2;
            local_f8 = 0;
            local_f4 = 2;
            local_f0 = 0;
            local_e8 = 0;
            local_e4 = 17;
            local_e0 = 0;
            local_d8 = 0;
            local_d0 = 0;
            local_118 = 0;
            local_114 = 3;
            if (v21 == 0) {
                v10 = (void *)"schannel: unable to allocate memory";
                sub_1416e8fe0(v1, v10) /* likely */;
                return 27;
            }
            v22 = *(ptr_u *)v6;
            memcpy(v21, v22->f0x48_64, v22->f0x38_64) /* likely */;
            v23 = sub_141705b00(v4);
            if (v23 == 0) {
                return 27;
            }
            v24 = *(ptr_u *)v6;
            v25 = v24->f0x8_64;
            v26 = ((fn_t)*(uint64_u *)(*(uint64_u *)&g_142536af0 + 48))(v24->f0x0_64, v25, v23, v24->f0x5c_32, 0, 0, &local_108, 0, 0, &local_118, (void *)v24 + 96, v25 + 16) /* likely */;
            ((fn_t)*(uint64_u *)&g_1423a8758)(v23) /* likely */;
            ((fn_t)*(uint64_u *)&g_1423a8758)(local_130) /* likely */;
            local_130 = 0;
            if ((uint32_t)v26 != 0x80090318) {
                if ((uint32_t)v26 == 0x90320) {
                    v27 = *(uint64_u *)v6 + 92;
                    v28 = *(uint32_u *)v27;
                    if ((int8_t)v28 > -1) {
                        *(uint32_u *)v27 = v28 | 0x80;
                        *(uint32_u *)v5 = 3;
                        return 0;
                    }
                } else {
                    v29 = (uint32_t)v26 == 0x90312;
                    if (v29 || (uint32_t)v26 == 0) {
                        v30 = (uint64_t)&local_f8;
                        v31 = 0;
                        do {
                            if (*(uint32_u *)(v30 + 4) == 2) {
                                v32 = *(uint32_u *)v30;
                                if (v32 != 0) {
                                    v33 = sub_1416e9610(a1, *(uint64_u *)((void *)a1 + (v2 << 3) + 600), *(uint64_u *)(v30 + 8), v32, &local_148);
                                    v34 = local_148;
                                    if ((uint32_t)v33 != 0 || *(uint32_u *)v30 != v34) {
                                        sub_1416e8fe0(v1, "schannel: failed to send next handshake data: sent %zd of %lu bytes", v34, *(uint32_u *)(local_b8 + ((int64_t)v31 << 4) - 64)) /* likely */;
                                        return 35;
                                    }
                                }
                            }
                            v35 = *(uint64_u *)(v30 + 8);
                            if (v35 != 0) {
                                ((fn_t)*(uint64_u *)(*(uint64_u *)&g_142536af0 + 128))(v35) /* likely */;
                            }
                            v36 = v31 + 1;
                            v30 = v30 + 16;
                            v31 = v36;
                        } while (v31 < 3);
                        if (*(uint32_u *)&local_128[4] != 5) {
                            *(uint64_u *)(*(uint64_u *)v6 + 56) = 0;
                        } else {
                            v37 = *(uint32_u *)local_128;
                            if (v37 == 0) {
                                *(uint64_u *)(*(uint64_u *)v6 + 56) = 0;
                            } else {
                                v38 = *(ptr_u *)v6;
                                v39 = v38->f0x38_64;
                                if (v39 > v37) {
                                    v40 = v38->f0x48_64;
                                    memmove(v40, v40 - v37 + v39, v37) /* likely */;
                                    *(uint64_u *)(*(uint64_u *)v6 + 56) = *(uint32_u *)local_128;
                                    if ((uint32_t)v26 != 0x90312) goto L_b53;
                                    v8 = 0;
                                    v4 = local_140;
                                    continue;
                                }
                            }
                        }
                        if (!v29) goto L_b53;
                        *(uint32_u *)v5 = 2;
                        return 0;
                    }
                    if ((uint32_t)v26 == 0x80090300) {
                        sub_1416e8fe0(v1, "schannel: next InitializeSecurityContext failed: %s", sub_1416ff800(0x80090300, local_c8, 128)) /* likely */;
                        return 27;
                    }
                    if ((uint32_t)v26 == 0x80090322) {
                        sub_1416e8fe0(v1, "schannel: SNI or certificate check failed: %s", sub_1416ff800((uint32_t)v26, local_c8, 128)) /* likely */;
                        return 60;
                    }
                }
                sub_1416e8fe0(v1, "schannel: next InitializeSecurityContext failed: %s", sub_1416ff800((uint32_t)v26, local_c8, 128)) /* likely */;
                return 35;
            }
            *(uint8_t *)(*(uint64_u *)v6 + 88) = 1;
            *(uint32_u *)v5 = 2;
            return 0;
        }
        return 0;
    }
    return 35;
L_b53:
    if ((uint32_t)v26 == 0) {
        *(uint32_u *)v5 = 4;
    }
    if (a1->f0x16c_32 != 2 || *(uint32_u *)((void *)a1 + (a1->f0x260_64 != -1 ? (uint32_t)808 : 784)) == 2) {
        v41 = (void *)v1->f0xcb8_64;
    } else {
        v41 = (void *)v1->f0xcc0_64;
    }
    if (v41 != NULL) {
        v42 = (uint32_t)sub_1416fa1b0(a1, (uint32_t)a2, v41);
        if (v42 != 0) {
            sub_1416e8fe0(v1, "SSL: public key does not match pinned public key!") /* likely */;
            return (uint64_t)v42;
        }
    }
    if (a1->f0x390_8 == 0 || *(uint8_t *)(*(uint64_u *)v6 + 107) == 0) {
        return 0;
    }
    v43 = sub_141705090(a1, (uint32_t)a2);
    return v43;
}
